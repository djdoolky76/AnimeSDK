#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketDefSortFunc.h"

namespace Proto { class Item; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class QuickFarmingModule; }

#define FARMINGBAGDEFSORTFUNC_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xAB97940)
#define FARMINGBAGDEFSORTFUNC_SORT_OFFSET UNITYSDK_OFFSET(0xAB97B60)
#define FARMINGBAGDEFSORTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xAB97B50)
#define FARMINGBAGDEFSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xAB97CC0)
#define FARMINGBAGDEFSORTFUNC___IFIXBASEPROXY_SORT_OFFSET UNITYSDK_OFFSET(0xAB97930)

inline static constexpr unsigned int FarmingBagDefSortFunc_TypeDefinitionIndex = 4373;

class FarmingBagDefSortFunc : public ::PacketDefSortFunc
{
public:
	::miHoYo::HYG::QuickFarmingModule* _farmingModuleCache; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FARMINGBAGDEFSORTFUNC__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* __iFixBaseProxy_Sort(::System::Collections::Generic::List_1<::System::UInt64>* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + FARMINGBAGDEFSORTFUNC___IFIXBASEPROXY_SORT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::UInt64 ComputeSortKey(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + FARMINGBAGDEFSORTFUNC_COMPUTESORTKEY_OFFSET))(this, BFADF3D8BE4A3DE6);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* Sort(::System::Collections::Generic::List_1<::System::UInt64>* F3E4189A456A87AD, ::System::Boolean BD32931EC825A27D)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + FARMINGBAGDEFSORTFUNC_SORT_OFFSET))(this, F3E4189A456A87AD, BD32931EC825A27D);
	}

	::System::UInt64 __iFixBaseProxy_ComputeSortKey(::Proto::Item* BB578268137759BE)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + FARMINGBAGDEFSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET))(this, BB578268137759BE);
	}
};
