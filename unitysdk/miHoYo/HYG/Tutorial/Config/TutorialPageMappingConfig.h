#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial::Config { class TutorialPageMappingConfig_TutorialPageMapping; }
template <typename T> class E84BC4299F012E05;

#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xD229FE0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_B693272EA7AD6CA1_OFFSET UNITYSDK_OFFSET(0xD22A490)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_E00186236A9435D8_OFFSET UNITYSDK_OFFSET(0xD22A910)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_E6E0EDE2E7B97561_OFFSET UNITYSDK_OFFSET(0xD22A090)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_F2D005367CC22612_OFFSET UNITYSDK_OFFSET(0xD229B30)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_FD0FC8C459B96A75_OFFSET UNITYSDK_OFFSET(0xD22AA90)
#define MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD22A390)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int TutorialPageMappingConfig_TypeDefinitionIndex = 17698;

	class TutorialPageMappingConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Tutorial::Config::TutorialPageMappingConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Tutorial::Config::TutorialPageMappingConfig**)Il2CppClass::FromTypeDefinitionIndex(TutorialPageMappingConfig_TypeDefinitionIndex)->GetStaticField(0x10840, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* A948798D21558DAD; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* allGroups; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG__CTOR_OFFSET))(this);
		}

		static ::E84BC4299F012E05<::System::UInt32>* F2D005367CC22612()
		{
			return ((::E84BC4299F012E05<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_F2D005367CC22612_OFFSET))();
		}

		static ::miHoYo::HYG::Tutorial::Config::TutorialPageMappingConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Tutorial::Config::TutorialPageMappingConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}

		::System::Void E6E0EDE2E7B97561()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_E6E0EDE2E7B97561_OFFSET))(this);
		}

		static ::E84BC4299F012E05<::System::UInt32>* B693272EA7AD6CA1()
		{
			return ((::E84BC4299F012E05<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_B693272EA7AD6CA1_OFFSET))();
		}

		static ::miHoYo::HYG::Tutorial::Config::TutorialPageMappingConfig_TutorialPageMapping* E00186236A9435D8(::System::UInt32 B5BADB9AAABC9C81)
		{
			return ((::miHoYo::HYG::Tutorial::Config::TutorialPageMappingConfig_TutorialPageMapping*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_E00186236A9435D8_OFFSET))(B5BADB9AAABC9C81);
		}

		static ::E84BC4299F012E05<::System::UInt32>* FD0FC8C459B96A75()
		{
			return ((::E84BC4299F012E05<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_TUTORIALPAGEMAPPINGCONFIG_FD0FC8C459B96A75_OFFSET))();
		}
	};
}
