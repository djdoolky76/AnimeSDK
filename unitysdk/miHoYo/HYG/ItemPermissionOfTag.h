#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NetworkPlayerStatus.h"
#include "unitysdk/Proto/NetworkRoleType.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class BA7192A5592AA328;
namespace System { class String; }

#define MIHOYO_HYG_ITEMPERMISSIONOFTAG_CHECKTAGISALLOW_OFFSET UNITYSDK_OFFSET(0x9F4ED70)
#define MIHOYO_HYG_ITEMPERMISSIONOFTAG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x9F4E9E0)
#define MIHOYO_HYG_ITEMPERMISSIONOFTAG_GET_LIMITEDBASETAG_OFFSET UNITYSDK_OFFSET(0x9F4ED20)
#define MIHOYO_HYG_ITEMPERMISSIONOFTAG_GET_OPT_OFFSET UNITYSDK_OFFSET(0x9F4ED10)
#define MIHOYO_HYG_ITEMPERMISSIONOFTAG_GET_ROLE_OFFSET UNITYSDK_OFFSET(0x9F4E9D0)
#define MIHOYO_HYG_ITEMPERMISSIONOFTAG_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x9F4EAC0)
#define MIHOYO_HYG_ITEMPERMISSIONOFTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F4EB80)
#define MIHOYO_HYG_ITEMPERMISSIONOFTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4EAD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ItemPermissionOfTag_TypeDefinitionIndex = 23486;

	class ItemPermissionOfTag : public ::System::Object
	{
	public:
		// static const ::System::String* Path; // 0x0
		::BA7192A5592AA328* _tagList; // 0x10
		::Proto::NetworkRoleType _role; // 0x18
		::Proto::PlayerOpType _opt; // 0x1C
		::Proto::NetworkPlayerStatus _status; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMPERMISSIONOFTAG__CTOR_OFFSET))(this);
		}

		::Proto::NetworkRoleType get_Role()
		{
			return ((::Proto::NetworkRoleType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMPERMISSIONOFTAG_GET_ROLE_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMPERMISSIONOFTAG_GET_DESC_OFFSET))(this);
		}

		::Proto::NetworkPlayerStatus get_Status()
		{
			return ((::Proto::NetworkPlayerStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMPERMISSIONOFTAG_GET_STATUS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMPERMISSIONOFTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::Proto::PlayerOpType get_Opt()
		{
			return ((::Proto::PlayerOpType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMPERMISSIONOFTAG_GET_OPT_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_LimitedBaseTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMPERMISSIONOFTAG_GET_LIMITEDBASETAG_OFFSET))(this);
		}

		::System::Boolean CheckTagIsAllow(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMPERMISSIONOFTAG_CHECKTAGISALLOW_OFFSET))(this, A798D77589A1327C);
		}
	};
}
