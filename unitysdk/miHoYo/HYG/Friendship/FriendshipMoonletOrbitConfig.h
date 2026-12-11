#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL1GLOWLINEALPHA_OFFSET UNITYSDK_OFFSET(0xB3655D0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL1LINEALPHA_OFFSET UNITYSDK_OFFSET(0xB365870)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL2GLOWLINEALPHA_OFFSET UNITYSDK_OFFSET(0xB3656A0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL2LINEALPHA_OFFSET UNITYSDK_OFFSET(0xB365680)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL3GLOWLINEALPHA_OFFSET UNITYSDK_OFFSET(0xB365670)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL3LINEALPHA_OFFSET UNITYSDK_OFFSET(0xB365880)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL4GLOWLINEALPHA_OFFSET UNITYSDK_OFFSET(0xB365610)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL4LINEALPHA_OFFSET UNITYSDK_OFFSET(0xB3655E0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL5GLOWLINEALPHA_OFFSET UNITYSDK_OFFSET(0xB365660)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL5LINEALPHA_OFFSET UNITYSDK_OFFSET(0xB3656B0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_NONBESTIEPREFABPATH_OFFSET UNITYSDK_OFFSET(0xB365620)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xB365590)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_SOCKETNAMES_OFFSET UNITYSDK_OFFSET(0xB365690)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3656C0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB3655F0)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int FriendshipMoonletOrbitConfig_TypeDefinitionIndex = 7234;

	class FriendshipMoonletOrbitConfig : public ::System::Object
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* _prefabPicker; // 0x10
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* _nonBestiePrefabPicker; // 0x18
		::Il2CppArray<::System::String*>* _socketNames; // 0x20
		::System::Single _level1LineAlpha; // 0x28
		::System::Single _level1GlowLineAlpha; // 0x2C
		::System::Single _level2LineAlpha; // 0x30
		::System::Single _level2GlowLineAlpha; // 0x34
		::System::Single _level3LineAlpha; // 0x38
		::System::Single _level3GlowLineAlpha; // 0x3C
		::System::Single _level4LineAlpha; // 0x40
		::System::Single _level4GlowLineAlpha; // 0x44
		::System::Single _level5LineAlpha; // 0x48
		::System::Single _level5GlowLineAlpha; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_PREFABPATH_OFFSET))(this);
		}

		::System::Single get_Level1GlowLineAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL1GLOWLINEALPHA_OFFSET))(this);
		}

		::System::Single get_Level4LineAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL4LINEALPHA_OFFSET))(this);
		}

		::System::Single get_Level4GlowLineAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL4GLOWLINEALPHA_OFFSET))(this);
		}

		::System::String* get_NonBestiePrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_NONBESTIEPREFABPATH_OFFSET))(this);
		}

		::System::Single get_Level5GlowLineAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL5GLOWLINEALPHA_OFFSET))(this);
		}

		::System::Single get_Level3GlowLineAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL3GLOWLINEALPHA_OFFSET))(this);
		}

		::System::Single get_Level2LineAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL2LINEALPHA_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_SocketNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_SOCKETNAMES_OFFSET))(this);
		}

		::System::Single get_Level2GlowLineAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL2GLOWLINEALPHA_OFFSET))(this);
		}

		::System::Single get_Level5LineAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL5LINEALPHA_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single get_Level1LineAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL1LINEALPHA_OFFSET))(this);
		}

		::System::Single get_Level3LineAlpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPMOONLETORBITCONFIG_GET_LEVEL3LINEALPHA_OFFSET))(this);
		}
	};
}
