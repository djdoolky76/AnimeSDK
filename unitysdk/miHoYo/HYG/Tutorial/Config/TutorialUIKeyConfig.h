#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class E84BC4299F012E05;

#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_A272D67227DB4B6A_OFFSET UNITYSDK_OFFSET(0xBD49FD0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xBD49A90)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_BFB421233775AD2C_OFFSET UNITYSDK_OFFSET(0xBD4A470)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_E6E0EDE2E7B97561_OFFSET UNITYSDK_OFFSET(0xBD49B80)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_F9CA823B502C36BD_OFFSET UNITYSDK_OFFSET(0xBD49650)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBD49EB0)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int TutorialUIKeyConfig_TypeDefinitionIndex = 10616;

	class TutorialUIKeyConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Tutorial::Config::TutorialUIKeyConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Tutorial::Config::TutorialUIKeyConfig**)Il2CppClass::FromTypeDefinitionIndex(TutorialUIKeyConfig_TypeDefinitionIndex)->GetStaticField(0xD160, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* F911576AD4C7B552; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* allGroups; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG__CTOR_OFFSET))(this);
		}

		static ::E84BC4299F012E05<::System::UInt32>* F9CA823B502C36BD()
		{
			return ((::E84BC4299F012E05<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_F9CA823B502C36BD_OFFSET))();
		}

		static ::miHoYo::HYG::Tutorial::Config::TutorialUIKeyConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Tutorial::Config::TutorialUIKeyConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}

		::System::Void E6E0EDE2E7B97561()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_E6E0EDE2E7B97561_OFFSET))(this);
		}

		static ::E84BC4299F012E05<::System::UInt32>* A272D67227DB4B6A()
		{
			return ((::E84BC4299F012E05<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_A272D67227DB4B6A_OFFSET))();
		}

		static ::E84BC4299F012E05<::System::UInt32>* BFB421233775AD2C()
		{
			return ((::E84BC4299F012E05<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALUIKEYCONFIG_BFB421233775AD2C_OFFSET))();
		}
	};
}
