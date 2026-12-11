#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/HoYoUI/ImageStretchMode.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONObject; }
namespace System { class String; }

#define MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_GETCOLORORDEFAULT_OFFSET UNITYSDK_OFFSET(0x83CF4E0)
#define MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_GETIMAGESTRETCHMODE_OFFSET UNITYSDK_OFFSET(0x83CFB30)
#define MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_PARSESKINCONFIGURATION_OFFSET UNITYSDK_OFFSET(0x83CF610)
#define MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x83CFC60)

namespace MiHoYo::SDK::HoYoUI
{
	inline static constexpr unsigned int HoYoGlobalSkinAsset_TypeDefinitionIndex = 46047;

	class HoYoGlobalSkinAsset : public ::System::Object
	{
	public:
		::MiHoYo::SDK::JSONObject* Color; // 0x10
		::MiHoYo::SDK::JSONObject* Image; // 0x18

		::System::Void _ctor(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET__CTOR_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::String* GetColorOrdefault(::System::String* A4976DFCF4542F84, ::System::String* A2FAECD9014AD6F3)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_GETCOLORORDEFAULT_OFFSET))(this, A4976DFCF4542F84, A2FAECD9014AD6F3);
		}

		::System::Void ParseSkinConfiguration(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_PARSESKINCONFIGURATION_OFFSET))(this, F3750C4E81B54C2E);
		}

		::MiHoYo::SDK::HoYoUI::ImageStretchMode GetImageStretchMode(::System::String* E0BF271144A3B0CD)
		{
			return ((::MiHoYo::SDK::HoYoUI::ImageStretchMode(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOUI_HOYOGLOBALSKINASSET_GETIMAGESTRETCHMODE_OFFSET))(this, E0BF271144A3B0CD);
		}
	};
}
