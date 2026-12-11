#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::AI::BT { class BeTreeTaskRepData; }

#define MIHOYO_HYG_AI_BT_LCBTREPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xAFF1200)
#define MIHOYO_HYG_AI_BT_LCBTREPDATA_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xAFF0D50)
#define MIHOYO_HYG_AI_BT_LCBTREPDATA_GENDELTA_OFFSET UNITYSDK_OFFSET(0xAFF1310)
#define MIHOYO_HYG_AI_BT_LCBTREPDATA_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xAFF1570)
#define MIHOYO_HYG_AI_BT_LCBTREPDATA_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xAFF0F60)
#define MIHOYO_HYG_AI_BT_LCBTREPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAFF12C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int LCBtRepData_TypeDefinitionIndex = 5822;

	class LCBtRepData : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::BT::BeTreeTaskRepData* curTask; // 0x10
		::miHoYo::HYG::AI::BT::BeTreeTaskRepData* reactionTask; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LCBTREPDATA__CTOR_OFFSET))(this);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LCBTREPDATA_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LCBTREPDATA_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LCBTREPDATA_CLEAR_OFFSET))(this);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LCBTREPDATA_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_LCBTREPDATA_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}
	};
}
