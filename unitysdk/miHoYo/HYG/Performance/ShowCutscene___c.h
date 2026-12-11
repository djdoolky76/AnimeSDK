#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB9F12D0)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB9F1310)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__INVOKE_B__11_3_OFFSET UNITYSDK_OFFSET(0xB9F1320)
#define MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__INVOKE_B__11_7_OFFSET UNITYSDK_OFFSET(0xB9F13D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ShowCutscene___c_TypeDefinitionIndex = 1132;

	class ShowCutscene___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__11_3()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ShowCutscene___c_TypeDefinitionIndex)->GetStaticField(0xCDA8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ShowCutscene___c_TypeDefinitionIndex)->GetStaticField(0xCDB0, 2);
		}
		static ::System::Action** StaticGet___9__11_7()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(ShowCutscene___c_TypeDefinitionIndex)->GetStaticField(0xCDB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__11_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__INVOKE_B__11_3_OFFSET))(this);
		}

		::System::Void _Invoke_b__11_7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWCUTSCENE___C__INVOKE_B__11_7_OFFSET))(this);
		}
	};
}
