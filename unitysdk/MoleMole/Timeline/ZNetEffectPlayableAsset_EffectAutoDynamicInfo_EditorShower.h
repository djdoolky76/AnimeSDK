#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALDINJGDOOH.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class EffectAutoDynamicValue; }
namespace MoleMole::Timeline { class ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower_DynamicFloat_Editor; }

#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_EFFECTAUTODYNAMICINFO_EDITORSHOWER_HALJKBCFGNI_OFFSET UNITYSDK_OFFSET(0x1AD8B5D0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_EFFECTAUTODYNAMICINFO_EDITORSHOWER_IJNHKGEPEAH_OFFSET UNITYSDK_OFFSET(0x1AD8B430)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_EFFECTAUTODYNAMICINFO_EDITORSHOWER_JMFECKJNKDH_OFFSET UNITYSDK_OFFSET(0x1AD8B670)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_EFFECTAUTODYNAMICINFO_EDITORSHOWER_LGCICNHOOOL_OFFSET UNITYSDK_OFFSET(0x1AD8B4D0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_EFFECTAUTODYNAMICINFO_EDITORSHOWER__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD8B420)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower_TypeDefinitionIndex = 50024;

	class ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower : public ::System::Object
	{
	public:
		::ALDINJGDOOH EffectTarget; // 0x10
		::System::Byte _padding0[0x4];
		::MoleMole::Timeline::ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower_DynamicFloat_Editor* EffStartSizeX; // 0x18
		::MoleMole::Timeline::ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower_DynamicFloat_Editor* EffStartSizeY; // 0x20
		::MoleMole::Timeline::ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower_DynamicFloat_Editor* EffFadeInTime; // 0x28
		::MoleMole::Timeline::ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower_DynamicFloat_Editor* EffHoldTime; // 0x30
		::MoleMole::Timeline::ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower_DynamicFloat_Editor* EffFadeOutTime; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_EFFECTAUTODYNAMICINFO_EDITORSHOWER__CTOR_OFFSET))(this);
		}

		static ::MoleMole::Timeline::ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower_DynamicFloat_Editor* IJNHKGEPEAH(::MoleMole::Config::DynamicFloat* BNAKFKHPKDO)
		{
			return ((::MoleMole::Timeline::ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower_DynamicFloat_Editor*(*)(::MoleMole::Config::DynamicFloat*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_EFFECTAUTODYNAMICINFO_EDITORSHOWER_IJNHKGEPEAH_OFFSET))(BNAKFKHPKDO);
		}

		::MoleMole::Config::EffectAutoDynamicValue* LGCICNHOOOL(::MoleMole::Config::EffectAutoDynamicValue* DAIHNHCLFGE)
		{
			return ((::MoleMole::Config::EffectAutoDynamicValue*(*)(::PVOID, ::MoleMole::Config::EffectAutoDynamicValue*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_EFFECTAUTODYNAMICINFO_EDITORSHOWER_LGCICNHOOOL_OFFSET))(this, DAIHNHCLFGE);
		}

		static ::MoleMole::Config::DynamicFloat* HALJKBCFGNI(::MoleMole::Timeline::ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower_DynamicFloat_Editor* BNAKFKHPKDO)
		{
			return ((::MoleMole::Config::DynamicFloat*(*)(::MoleMole::Timeline::ZNetEffectPlayableAsset_EffectAutoDynamicInfo_EditorShower_DynamicFloat_Editor*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_EFFECTAUTODYNAMICINFO_EDITORSHOWER_HALJKBCFGNI_OFFSET))(BNAKFKHPKDO);
		}

		::System::Void JMFECKJNKDH(::MoleMole::Config::EffectAutoDynamicValue* DAIHNHCLFGE)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EffectAutoDynamicValue*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_EFFECTAUTODYNAMICINFO_EDITORSHOWER_JMFECKJNKDH_OFFSET))(this, DAIHNHCLFGE);
		}
	};
}
