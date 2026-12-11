#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Sprite; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xA591FF0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xA592000)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xA592030)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_GET_NONBESTIEICONPATH_OFFSET UNITYSDK_OFFSET(0xA592040)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_GET_NONBESTIEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xA591FB0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xA591F70)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA591E00)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA592020)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int FriendlyActMoonletConfig_TypeDefinitionIndex = 25409;

	class FriendlyActMoonletConfig : public ::System::Object
	{
	public:
		::System::UInt32 _id; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Localization::TextMapContent* _description; // 0x18
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* _prefabPicker; // 0x20
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* _nonBestiePrefabPicker; // 0x28
		::miHoYo::AssetPicker_1<::UnityEngine::Sprite*>* _iconPicker; // 0x30
		::miHoYo::AssetPicker_1<::UnityEngine::Sprite*>* _nonBestieIconPicker; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_GET_PREFABPATH_OFFSET))(this);
		}

		::System::String* get_NonBestiePrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_GET_NONBESTIEPREFABPATH_OFFSET))(this);
		}

		::miHoYo::HYG::Localization::TextMapContent* get_Description()
		{
			return ((::miHoYo::HYG::Localization::TextMapContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_GET_ICONPATH_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_GET_ID_OFFSET))(this);
		}

		::System::String* get_NonBestieIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMOONLETCONFIG_GET_NONBESTIEICONPATH_OFFSET))(this);
		}
	};
}
