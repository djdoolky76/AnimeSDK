#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/RoomScoreType.h"
#include "unitysdk/System/Object.h"

namespace Proto { class RoomScoreInfor; }

#define MIHOYO_HYG_ROOMSCOREHINTINFO_GET_ADDSCORE_OFFSET UNITYSDK_OFFSET(0xC118AC0)
#define MIHOYO_HYG_ROOMSCOREHINTINFO_GET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xC118AB0)
#define MIHOYO_HYG_ROOMSCOREHINTINFO_GET_HASSHOWHINT_OFFSET UNITYSDK_OFFSET(0xC118A50)
#define MIHOYO_HYG_ROOMSCOREHINTINFO_GET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xC118A70)
#define MIHOYO_HYG_ROOMSCOREHINTINFO_GET_TIMETICK_OFFSET UNITYSDK_OFFSET(0xC118A40)
#define MIHOYO_HYG_ROOMSCOREHINTINFO_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0xC118AD0)
#define MIHOYO_HYG_ROOMSCOREHINTINFO_SET_ADDSCORE_OFFSET UNITYSDK_OFFSET(0xC118AF0)
#define MIHOYO_HYG_ROOMSCOREHINTINFO_SET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xC118A90)
#define MIHOYO_HYG_ROOMSCOREHINTINFO_SET_HASSHOWHINT_OFFSET UNITYSDK_OFFSET(0xC118A60)
#define MIHOYO_HYG_ROOMSCOREHINTINFO_SET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xC118AE0)
#define MIHOYO_HYG_ROOMSCOREHINTINFO_SET_TIMETICK_OFFSET UNITYSDK_OFFSET(0xC118A80)
#define MIHOYO_HYG_ROOMSCOREHINTINFO_SET_TYPEID_OFFSET UNITYSDK_OFFSET(0xC118A30)
#define MIHOYO_HYG_ROOMSCOREHINTINFO_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xC118B00)
#define MIHOYO_HYG_ROOMSCOREHINTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC118AA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RoomScoreHintInfo_TypeDefinitionIndex = 11605;

	class RoomScoreHintInfo : public ::System::Object
	{
	public:
		::Proto::RoomScoreType _TypeID_k__BackingField; // 0x10
		::System::Int32 _AddScore_k__BackingField; // 0x14
		::System::UInt32 _CurScore_k__BackingField; // 0x18
		::System::Boolean _HasShowHint_k__BackingField; // 0x1C
		::System::Byte _padding0[0x3];
		::System::UInt32 _MaxScore_k__BackingField; // 0x20
		::System::UInt32 _TimeTick_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO__CTOR_OFFSET))(this);
		}

		::System::Void set_TypeID(::Proto::RoomScoreType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomScoreType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO_SET_TYPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TimeTick()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO_GET_TIMETICK_OFFSET))(this);
		}

		::System::Boolean get_HasShowHint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO_GET_HASSHOWHINT_OFFSET))(this);
		}

		::System::Void set_HasShowHint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO_SET_HASSHOWHINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MaxScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO_GET_MAXSCORE_OFFSET))(this);
		}

		::System::Void set_TimeTick(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO_SET_TIMETICK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO_SET_CURSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CurScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO_GET_CURSCORE_OFFSET))(this);
		}

		::System::Int32 get_AddScore()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO_GET_ADDSCORE_OFFSET))(this);
		}

		::Proto::RoomScoreType get_TypeID()
		{
			return ((::Proto::RoomScoreType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO_GET_TYPEID_OFFSET))(this);
		}

		::System::Void set_MaxScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO_SET_MAXSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AddScore(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO_SET_ADDSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateData(::Proto::RoomScoreInfor* BF6C933E17C1A9B9)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomScoreInfor*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMSCOREHINTINFO_UPDATEDATA_OFFSET))(this, BF6C933E17C1A9B9);
		}
	};
}
