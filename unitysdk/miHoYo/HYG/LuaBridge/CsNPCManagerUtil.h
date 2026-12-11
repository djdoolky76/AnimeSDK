#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_LUABRIDGE_CSNPCMANAGERUTIL_GETINVITEDNPCID_OFFSET UNITYSDK_OFFSET(0xBB5C2A0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMANAGERUTIL_GETNPCLOGICDATABYCONFIGID_OFFSET UNITYSDK_OFFSET(0xBB5C3D0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xBB5C170)
#define MIHOYO_HYG_LUABRIDGE_CSNPCMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xBB5C510)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsNPCManagerUtil_TypeDefinitionIndex = 10043;

	class CsNPCManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::System::UInt32 GetInvitedNpcId()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMANAGERUTIL_GETINVITEDNPCID_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::NPCLogicData* GetNPCLogicDataByConfigId(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::Entities::NPCLogicData*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCMANAGERUTIL_GETNPCLOGICDATABYCONFIGID_OFFSET))(A798D77589A1327C);
		}
	};
}
