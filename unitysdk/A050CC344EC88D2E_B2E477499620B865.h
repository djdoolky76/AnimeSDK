#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DebugTool/ATLStateSnapshot.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOActionLayerConfigBase; }

#define A050CC344EC88D2E_B2E477499620B865_FF022B579EE771F8_OFFSET UNITYSDK_OFFSET(0xC4BE790)
#define A050CC344EC88D2E_B2E477499620B865__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BD430)

inline static constexpr unsigned int A050CC344EC88D2E_B2E477499620B865_TypeDefinitionIndex = 13121;

class A050CC344EC88D2E_B2E477499620B865 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionLayerConfigBase*>* A22CD886C1C39A99; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A050CC344EC88D2E_B2E477499620B865__CTOR_OFFSET))(this);
	}

	::System::Int32 FF022B579EE771F8(::miHoYo::HYG::DebugTool::ATLStateSnapshot BF834F5665C88EA2, ::miHoYo::HYG::DebugTool::ATLStateSnapshot E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::DebugTool::ATLStateSnapshot, ::miHoYo::HYG::DebugTool::ATLStateSnapshot))((::PBYTE)hIl2Cpp + A050CC344EC88D2E_B2E477499620B865_FF022B579EE771F8_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
