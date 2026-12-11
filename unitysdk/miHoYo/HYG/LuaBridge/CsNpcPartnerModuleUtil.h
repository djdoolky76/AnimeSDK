#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcPartnerStatus.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_LUABRIDGE_CSNPCPARTNERMODULEUTIL_CHECKNPCPARTNERSTATUSEQUALSTO_OFFSET UNITYSDK_OFFSET(0xAF283D0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCPARTNERMODULEUTIL_GETCURRENTINVITEDNPCSTATUS_OFFSET UNITYSDK_OFFSET(0xAF28160)
#define MIHOYO_HYG_LUABRIDGE_CSNPCPARTNERMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xAF28520)
#define MIHOYO_HYG_LUABRIDGE_CSNPCPARTNERMODULEUTIL_SETPARTNERSTATUS_OFFSET UNITYSDK_OFFSET(0xAF28000)
#define MIHOYO_HYG_LUABRIDGE_CSNPCPARTNERMODULEUTIL_UNINVITENPC_OFFSET UNITYSDK_OFFSET(0xAF28290)
#define MIHOYO_HYG_LUABRIDGE_CSNPCPARTNERMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xAF28510)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsNpcPartnerModuleUtil_TypeDefinitionIndex = 746;

	class CsNpcPartnerModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCPARTNERMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void SetPartnerStatus(::System::UInt32 B788E12567C9D8B4, ::Proto::NpcPartnerStatus B2712A33F3B58580, ::System::Action* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::System::UInt32, ::Proto::NpcPartnerStatus, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCPARTNERMODULEUTIL_SETPARTNERSTATUS_OFFSET))(B788E12567C9D8B4, B2712A33F3B58580, E72EDA4EF58A5DCB);
		}

		static ::Proto::NpcPartnerStatus GetCurrentInvitedNpcStatus()
		{
			return ((::Proto::NpcPartnerStatus(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCPARTNERMODULEUTIL_GETCURRENTINVITEDNPCSTATUS_OFFSET))();
		}

		static ::System::Void UnInviteNpc(::System::Action* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCPARTNERMODULEUTIL_UNINVITENPC_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Boolean CheckNpcPartnerStatusEqualsTo(::Proto::NpcPartnerStatus B2712A33F3B58580)
		{
			return ((::System::Boolean(*)(::Proto::NpcPartnerStatus))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCPARTNERMODULEUTIL_CHECKNPCPARTNERSTATUSEQUALSTO_OFFSET))(B2712A33F3B58580);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCPARTNERMODULEUTIL_ISNULL_OFFSET))();
		}
	};
}
