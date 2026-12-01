#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UI::Extension { class InteractionRangeParamFloat; }

#define MOLEMOLE_CONFIG_SKINPREVIEWDATAOFAVATAR_DDBGJGOJLDI_OFFSET UNITYSDK_OFFSET(0x1DCBACA0)
#define MOLEMOLE_CONFIG_SKINPREVIEWDATAOFAVATAR__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCBAC90)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SkinPreviewDataOfAvatar_TypeDefinitionIndex = 70859;

	class SkinPreviewDataOfAvatar : public ::System::Object
	{
	public:
		::UnityEngine::UI::Extension::InteractionRangeParamFloat* InteractionParamRotation; // 0x10
		::UnityEngine::UI::Extension::InteractionRangeParamFloat* InteractionParamCameraHeight; // 0x18
		::UnityEngine::UI::Extension::InteractionRangeParamFloat* InteractionParamCameraDepth; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SKINPREVIEWDATAOFAVATAR__CTOR_OFFSET))(this);
		}

		::MoleMole::Config::SkinPreviewDataOfAvatar* DDBGJGOJLDI()
		{
			return ((::MoleMole::Config::SkinPreviewDataOfAvatar*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SKINPREVIEWDATAOFAVATAR_DDBGJGOJLDI_OFFSET))(this);
		}
	};
}
