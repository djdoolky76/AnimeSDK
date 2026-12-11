#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE_ADDNETSYNCPOS_OFFSET UNITYSDK_OFFSET(0x9A55750)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE_ADDNETSYNCROT_OFFSET UNITYSDK_OFFSET(0x9A55930)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE_CLEARNETSYNCPOS_OFFSET UNITYSDK_OFFSET(0x9A55860)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE_CLEARNETSYNCROT_OFFSET UNITYSDK_OFFSET(0x9A55A20)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE_GETCACHENETPOS_OFFSET UNITYSDK_OFFSET(0x9A55AF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE_GETCACHENETROT_OFFSET UNITYSDK_OFFSET(0x9A55BE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x9A55CC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_NetSyncCache_TypeDefinitionIndex = 22238;

	class GameplayUtilities_NetSyncCache : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Quaternion>** StaticGet__netSyncCacheRot()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Quaternion>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_NetSyncCache_TypeDefinitionIndex)->GetStaticField(0x8B40, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Vector3>** StaticGet__netSyncCachePos()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_NetSyncCache_TypeDefinitionIndex)->GetStaticField(0x8B48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE__CCTOR_OFFSET))();
		}

		static ::System::Void AddNetSyncPos(::System::UInt64 FACD45542242DFC4, ::UnityEngine::Vector3 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::System::UInt64, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE_ADDNETSYNCPOS_OFFSET))(FACD45542242DFC4, AF78CCBDE604A425);
		}

		static ::System::Void ClearNetSyncPos(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE_CLEARNETSYNCPOS_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Void AddNetSyncRot(::System::UInt64 FACD45542242DFC4, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::System::UInt64, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE_ADDNETSYNCROT_OFFSET))(FACD45542242DFC4, F4C7D247EFCF8BA4);
		}

		static ::System::Void ClearNetSyncRot(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE_CLEARNETSYNCROT_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Boolean GetCacheNetPos(::System::UInt64 FACD45542242DFC4, ::UnityEngine::Vector3& AF78CCBDE604A425)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE_GETCACHENETPOS_OFFSET))(FACD45542242DFC4, AF78CCBDE604A425);
		}

		static ::System::Boolean GetCacheNetRot(::System::UInt64 FACD45542242DFC4, ::UnityEngine::Quaternion& F4C7D247EFCF8BA4)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NETSYNCCACHE_GETCACHENETROT_OFFSET))(FACD45542242DFC4, F4C7D247EFCF8BA4);
		}
	};
}
