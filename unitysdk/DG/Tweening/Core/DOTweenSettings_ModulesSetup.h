#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DG_TWEENING_CORE_DOTWEENSETTINGS_MODULESSETUP__CTOR_OFFSET UNITYSDK_OFFSET(0xD97B6E0)

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int DOTweenSettings_ModulesSetup_TypeDefinitionIndex = 58483;

	class DOTweenSettings_ModulesSetup : public ::System::Object
	{
	public:
		::System::Boolean showPanel; // 0x10
		::System::Boolean audioEnabled; // 0x11
		::System::Boolean physicsEnabled; // 0x12
		::System::Boolean physics2DEnabled; // 0x13
		::System::Boolean spriteEnabled; // 0x14
		::System::Boolean uiEnabled; // 0x15
		::System::Boolean textMeshProEnabled; // 0x16
		::System::Boolean tk2DEnabled; // 0x17
		::System::Boolean deAudioEnabled; // 0x18
		::System::Boolean deUnityExtendedEnabled; // 0x19
		::System::Boolean epoOutlineEnabled; // 0x1A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DOTWEENSETTINGS_MODULESSETUP__CTOR_OFFSET))(this);
		}
	};
}
