#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcActionRecordRsp; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS235_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D2780)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS235_0__DONPCACTIONRECORDREQ_B__0_OFFSET UNITYSDK_OFFSET(0xA0D2790)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule___c__DisplayClass235_0_TypeDefinitionIndex = 23783;

	class CompanionStarModule___c__DisplayClass235_0 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Int32, ::System::UInt32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS235_0__CTOR_OFFSET))(this);
		}

		::System::Void _DoNpcActionRecordReq_b__0(::Proto::NpcActionRecordRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcActionRecordRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS235_0__DONPCACTIONRECORDREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
