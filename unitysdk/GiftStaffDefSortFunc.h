#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketDefSortFunc.h"

namespace Proto { class Item; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GIFTSTAFFDEFSORTFUNC_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xA4ABA80)
#define GIFTSTAFFDEFSORTFUNC_SORT_OFFSET UNITYSDK_OFFSET(0xA4ABDE0)
#define GIFTSTAFFDEFSORTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xA4AC0F0)
#define GIFTSTAFFDEFSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xA4ABDD0)
#define GIFTSTAFFDEFSORTFUNC___IFIXBASEPROXY_SORT_OFFSET UNITYSDK_OFFSET(0xA4ABDC0)

inline static constexpr unsigned int GiftStaffDefSortFunc_TypeDefinitionIndex = 25055;

class GiftStaffDefSortFunc : public ::PacketDefSortFunc
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* _staffIds; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIFTSTAFFDEFSORTFUNC__CTOR_OFFSET))(this);
	}

	::System::UInt64 ComputeSortKey(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + GIFTSTAFFDEFSORTFUNC_COMPUTESORTKEY_OFFSET))(this, BFADF3D8BE4A3DE6);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* __iFixBaseProxy_Sort(::System::Collections::Generic::List_1<::System::UInt64>* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GIFTSTAFFDEFSORTFUNC___IFIXBASEPROXY_SORT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::UInt64 __iFixBaseProxy_ComputeSortKey(::Proto::Item* BB578268137759BE)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + GIFTSTAFFDEFSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* Sort(::System::Collections::Generic::List_1<::System::UInt64>* F3E4189A456A87AD, ::System::Boolean BD32931EC825A27D)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GIFTSTAFFDEFSORTFUNC_SORT_OFFSET))(this, F3E4189A456A87AD, BD32931EC825A27D);
	}
};
