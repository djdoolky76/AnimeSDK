#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class HandleTaskItemRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class PacketData; }

#define MIHOYO_HYG_PACKETDATA___C__DISPLAYCLASS127_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAF3FAC0)
#define MIHOYO_HYG_PACKETDATA___C__DISPLAYCLASS127_0__HANDLEDELAYTASKITEMREQ_B__0_OFFSET UNITYSDK_OFFSET(0xAF3FAD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PacketData___c__DisplayClass127_0_TypeDefinitionIndex = 5581;

	class PacketData___c__DisplayClass127_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::HandleTaskItemRsp*>* callback; // 0x10
		::miHoYo::HYG::PacketData* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA___C__DISPLAYCLASS127_0__CTOR_OFFSET))(this);
		}

		::System::Void _HandleDelayTaskItemReq_b__0(::Proto::HandleTaskItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleTaskItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA___C__DISPLAYCLASS127_0__HANDLEDELAYTASKITEMREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
