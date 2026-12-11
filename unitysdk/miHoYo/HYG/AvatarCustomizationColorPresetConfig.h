#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/AvatarCustomizationColorPreset.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AVATARCUSTOMIZATIONCOLORPRESETCONFIG_GETCOLORPRESET_OFFSET UNITYSDK_OFFSET(0xCCB3E00)
#define MIHOYO_HYG_AVATARCUSTOMIZATIONCOLORPRESETCONFIG_GETPRESETSCOPY_OFFSET UNITYSDK_OFFSET(0xCCB3820)
#define MIHOYO_HYG_AVATARCUSTOMIZATIONCOLORPRESETCONFIG_ISPRESETVALID_OFFSET UNITYSDK_OFFSET(0xCCB3CF0)
#define MIHOYO_HYG_AVATARCUSTOMIZATIONCOLORPRESETCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0xCCB3DE0)
#define MIHOYO_HYG_AVATARCUSTOMIZATIONCOLORPRESETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB3DB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AvatarCustomizationColorPresetConfig_TypeDefinitionIndex = 15948;

	class AvatarCustomizationColorPresetConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::AvatarCustomizationColorPreset* StaticGet_InvalidPreset()
		{
			return (::miHoYo::HYG::AvatarCustomizationColorPreset*)Il2CppClass::FromTypeDefinitionIndex(AvatarCustomizationColorPresetConfig_TypeDefinitionIndex)->GetStaticField(0x8E78, 1);
		}
		// static const ::System::Int32 InvalidPresetId = -0x1; // 0x0
		// static const ::System::Int32 IdLowerBoundInclusive = 0x0; // 0x0
		// static const ::System::Int32 IdUpperBoundExclusive = 0x100; // 0x0
		::Il2CppArray<::miHoYo::HYG::AvatarCustomizationColorPreset>* _presets; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARCUSTOMIZATIONCOLORPRESETCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARCUSTOMIZATIONCOLORPRESETCONFIG__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::AvatarCustomizationColorPreset>* GetPresetsCopy()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AvatarCustomizationColorPreset>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARCUSTOMIZATIONCOLORPRESETCONFIG_GETPRESETSCOPY_OFFSET))(this);
		}

		static ::System::Boolean IsPresetValid(::miHoYo::HYG::AvatarCustomizationColorPreset AF64D1F72F963429)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::AvatarCustomizationColorPreset))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARCUSTOMIZATIONCOLORPRESETCONFIG_ISPRESETVALID_OFFSET))(AF64D1F72F963429);
		}

		::miHoYo::HYG::AvatarCustomizationColorPreset GetColorPreset(::System::Int32 B49DC627E559F3E4)
		{
			return ((::miHoYo::HYG::AvatarCustomizationColorPreset(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARCUSTOMIZATIONCOLORPRESETCONFIG_GETCOLORPRESET_OFFSET))(this, B49DC627E559F3E4);
		}
	};
}
