#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class BA7192A5592AA328;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_GAMESCENEPERMISSION_CHECKTAGISALLOW_OFFSET UNITYSDK_OFFSET(0xC8E5D30)
#define MIHOYO_HYG_GAMESCENEPERMISSION_GETVALUE_OFFSET UNITYSDK_OFFSET(0xC8E5DF0)
#define MIHOYO_HYG_GAMESCENEPERMISSION_GET_LIMITEDBASETAG_OFFSET UNITYSDK_OFFSET(0xC8E6030)
#define MIHOYO_HYG_GAMESCENEPERMISSION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8E5950)
#define MIHOYO_HYG_GAMESCENEPERMISSION__CTOR_OFFSET UNITYSDK_OFFSET(0xC8E5B30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScenePermission_TypeDefinitionIndex = 14774;

	class GameScenePermission : public ::System::Object
	{
	public:
		// static const ::System::String* Path; // 0x0
		::System::String* desc; // 0x10
		::BA7192A5592AA328* _tagList; // 0x18
		::System::Collections::Generic::Dictionary_2<::Proto::PlayerOpType, ::System::Boolean>* _dic; // 0x20
		::System::UInt32 id; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPERMISSION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPERMISSION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CheckTagIsAllow(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPERMISSION_CHECKTAGISALLOW_OFFSET))(this, A798D77589A1327C);
		}

		::System::Boolean GetValue(::Proto::PlayerOpType BF9A2017C2C9C7C6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerOpType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPERMISSION_GETVALUE_OFFSET))(this, BF9A2017C2C9C7C6);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_LimitedBaseTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPERMISSION_GET_LIMITEDBASETAG_OFFSET))(this);
		}
	};
}
