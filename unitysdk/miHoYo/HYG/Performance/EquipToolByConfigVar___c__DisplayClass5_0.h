#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AC2FCAAC4A134200.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class EquipToolByConfigVar; }

#define MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8654890)
#define MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR___C__DISPLAYCLASS5_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x86548A0)
#define MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR___C__DISPLAYCLASS5_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0x86548F0)
#define MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR___C__DISPLAYCLASS5_0__INVOKE_B__2_OFFSET UNITYSDK_OFFSET(0x8654940)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int EquipToolByConfigVar___c__DisplayClass5_0_TypeDefinitionIndex = 316;

	class EquipToolByConfigVar___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::EquipToolByConfigVar* __4__this; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::AC2FCAAC4A134200 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR___C__DISPLAYCLASS5_0__INVOKE_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _Invoke_b__1(::AC2FCAAC4A134200 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR___C__DISPLAYCLASS5_0__INVOKE_B__1_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _Invoke_b__2(::AC2FCAAC4A134200 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EQUIPTOOLBYCONFIGVAR___C__DISPLAYCLASS5_0__INVOKE_B__2_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
