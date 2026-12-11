#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class E84BC4299F012E05;

#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_B2C828F714CEF0EA_OFFSET UNITYSDK_OFFSET(0xC666330)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xC6665C0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_BFB421233775AD2C_OFFSET UNITYSDK_OFFSET(0xC6666B0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_E6E0EDE2E7B97561_OFFSET UNITYSDK_OFFSET(0xC666AE0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_FDA89F1804575D0C_OFFSET UNITYSDK_OFFSET(0xC666E10)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC6670A0)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int TutorialTrackingPointConfig_TypeDefinitionIndex = 13659;

	class TutorialTrackingPointConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Tutorial::Config::TutorialTrackingPointConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Tutorial::Config::TutorialTrackingPointConfig**)Il2CppClass::FromTypeDefinitionIndex(TutorialTrackingPointConfig_TypeDefinitionIndex)->GetStaticField(0xF810, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* F911576AD4C7B552; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* allGroups; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::String* B2C828F714CEF0EA(::System::UInt32 F32A86D33490AE2B)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_B2C828F714CEF0EA_OFFSET))(F32A86D33490AE2B);
		}

		static ::E84BC4299F012E05<::System::UInt32>* BFB421233775AD2C()
		{
			return ((::E84BC4299F012E05<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_BFB421233775AD2C_OFFSET))();
		}

		::System::Void E6E0EDE2E7B97561()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_E6E0EDE2E7B97561_OFFSET))(this);
		}

		static ::System::Boolean FDA89F1804575D0C(::System::UInt32 F32A86D33490AE2B)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_FDA89F1804575D0C_OFFSET))(F32A86D33490AE2B);
		}

		static ::miHoYo::HYG::Tutorial::Config::TutorialTrackingPointConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Tutorial::Config::TutorialTrackingPointConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALTRACKINGPOINTCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}
	};
}
