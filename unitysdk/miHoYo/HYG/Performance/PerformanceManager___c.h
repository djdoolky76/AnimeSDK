#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcDiaryUnlockSpecialRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAEDC620)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER___C__CHECKNPCINFOUNLOCK_B__251_0_OFFSET UNITYSDK_OFFSET(0xAEDC670)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAEDC660)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager___c_TypeDefinitionIndex = 576;

	class PerformanceManager___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::NpcDiaryUnlockSpecialRsp*>** StaticGet___9__251_0()
		{
			return (::System::Action_1<::Proto::NpcDiaryUnlockSpecialRsp*>**)Il2CppClass::FromTypeDefinitionIndex(PerformanceManager___c_TypeDefinitionIndex)->GetStaticField(0xB7E8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PerformanceManager___c_TypeDefinitionIndex)->GetStaticField(0xB7F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Void _CheckNpcInfoUnlock_b__251_0(::Proto::NpcDiaryUnlockSpecialRsp* F60224A0BF10C6B4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryUnlockSpecialRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER___C__CHECKNPCINFOUNLOCK_B__251_0_OFFSET))(this, F60224A0BF10C6B4);
		}
	};
}
