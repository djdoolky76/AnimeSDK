#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class NpcGrowthModule_NickName; }

#define MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA_GET_CIPHER_OFFSET UNITYSDK_OFFSET(0x9D1CA30)
#define MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA_GET_NPCNICKNAME_OFFSET UNITYSDK_OFFSET(0x9D1CA10)
#define MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA_GET_PLAYERNICKNAME_OFFSET UNITYSDK_OFFSET(0x9D1C9F0)
#define MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA_SET_CIPHER_OFFSET UNITYSDK_OFFSET(0x9D1CA40)
#define MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA_SET_NPCNICKNAME_OFFSET UNITYSDK_OFFSET(0x9D1CA20)
#define MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA_SET_PLAYERNICKNAME_OFFSET UNITYSDK_OFFSET(0x9D1CA00)
#define MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9D1B4E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule_NpcNickNameData_TypeDefinitionIndex = 22803;

	class NpcGrowthModule_NpcNickNameData : public ::System::Object
	{
	public:
		::miHoYo::HYG::NpcGrowthModule_NickName* _npcNickName; // 0x10
		::miHoYo::HYG::NpcGrowthModule_NickName* _playerNickName; // 0x18
		::miHoYo::HYG::NpcGrowthModule_NickName* _cipher; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::NpcGrowthModule_NickName* get_PlayerNickName()
		{
			return ((::miHoYo::HYG::NpcGrowthModule_NickName*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA_GET_PLAYERNICKNAME_OFFSET))(this);
		}

		::System::Void set_PlayerNickName(::miHoYo::HYG::NpcGrowthModule_NickName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NpcGrowthModule_NickName*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA_SET_PLAYERNICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::NpcGrowthModule_NickName* get_NpcNickName()
		{
			return ((::miHoYo::HYG::NpcGrowthModule_NickName*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA_GET_NPCNICKNAME_OFFSET))(this);
		}

		::System::Void set_NpcNickName(::miHoYo::HYG::NpcGrowthModule_NickName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NpcGrowthModule_NickName*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA_SET_NPCNICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::NpcGrowthModule_NickName* get_Cipher()
		{
			return ((::miHoYo::HYG::NpcGrowthModule_NickName*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA_GET_CIPHER_OFFSET))(this);
		}

		::System::Void set_Cipher(::miHoYo::HYG::NpcGrowthModule_NickName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NpcGrowthModule_NickName*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NPCNICKNAMEDATA_SET_CIPHER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
