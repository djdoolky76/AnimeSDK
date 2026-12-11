#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TakeFirstMeetRewardReq; }
namespace Proto { class TakeFirstMeetRewardRsp; }

#define MIHOYO_HYG_NPCFIRSTMEETDATA_GET_REQ_OFFSET UNITYSDK_OFFSET(0xCAEE8C0)
#define MIHOYO_HYG_NPCFIRSTMEETDATA_GET_RSP_OFFSET UNITYSDK_OFFSET(0xCAEE820)
#define MIHOYO_HYG_NPCFIRSTMEETDATA_RELEASE_OFFSET UNITYSDK_OFFSET(0xCAEE670)
#define MIHOYO_HYG_NPCFIRSTMEETDATA_SET_REQ_OFFSET UNITYSDK_OFFSET(0xCAEE7B0)
#define MIHOYO_HYG_NPCFIRSTMEETDATA_SET_RSP_OFFSET UNITYSDK_OFFSET(0xCAEE600)
#define MIHOYO_HYG_NPCFIRSTMEETDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCAEE7A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcFirstMeetData_TypeDefinitionIndex = 15333;

	class NpcFirstMeetData : public ::System::Object
	{
	public:
		::HYGProtoTool::ProtoRef_1<::Proto::TakeFirstMeetRewardRsp*> _rspRef; // 0x10
		::System::Byte _padding0[0x8];
		::HYGProtoTool::ProtoRef_1<::Proto::TakeFirstMeetRewardReq*> _reqRef; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCFIRSTMEETDATA__CTOR_OFFSET))(this);
		}

		::System::Void set_rsp(::Proto::TakeFirstMeetRewardRsp* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeFirstMeetRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCFIRSTMEETDATA_SET_RSP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCFIRSTMEETDATA_RELEASE_OFFSET))(this);
		}

		::System::Void set_req(::Proto::TakeFirstMeetRewardReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeFirstMeetRewardReq*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCFIRSTMEETDATA_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TakeFirstMeetRewardRsp* get_rsp()
		{
			return ((::Proto::TakeFirstMeetRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCFIRSTMEETDATA_GET_RSP_OFFSET))(this);
		}

		::Proto::TakeFirstMeetRewardReq* get_req()
		{
			return ((::Proto::TakeFirstMeetRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCFIRSTMEETDATA_GET_REQ_OFFSET))(this);
		}
	};
}
