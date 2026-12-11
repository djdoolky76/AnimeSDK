#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOActionTimeType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo { class PoolBucket; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }

#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_ABSOLUTEDURATION_OFFSET UNITYSDK_OFFSET(0xAC2D9C0)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_ABSOLUTESTART_OFFSET UNITYSDK_OFFSET(0xAC2D6F0)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xAC2D530)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_END_OFFSET UNITYSDK_OFFSET(0xAC2D770)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_FRAMEDURATION_OFFSET UNITYSDK_OFFSET(0xAC2D7F0)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_FRAMESTART_OFFSET UNITYSDK_OFFSET(0xAC2D5D0)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_START_OFFSET UNITYSDK_OFFSET(0xAC2D7A0)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_TIMELINE_OFFSET UNITYSDK_OFFSET(0xAC2D580)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC2D8B0)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_SET_ABSOLUTEDURATION_OFFSET UNITYSDK_OFFSET(0xAC2D520)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_SET_ABSOLUTESTART_OFFSET UNITYSDK_OFFSET(0xAC2D760)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_SET_DURATION_OFFSET UNITYSDK_OFFSET(0xAC2D690)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_SET_FRAMEDURATION_OFFSET UNITYSDK_OFFSET(0xAC2D5B0)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_SET_FRAMESTART_OFFSET UNITYSDK_OFFSET(0xAC2D780)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_SET_START_OFFSET UNITYSDK_OFFSET(0xAC2D700)
#define MIHOYO_HYG_DOACTIONCLIPCONFIGBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC2D500)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DOActionClipConfigBase_TypeDefinitionIndex = 4560;

	class DOActionClipConfigBase : public ::System::Object
	{
	public:
		::miHoYo::HYG::DOAnimation::DOActionTimeline* timeline; // 0x10
		::miHoYo::PoolBucket* _cachedClipBucket; // 0x18
		::System::String* name; // 0x20
		::miHoYo::HYG::DOActionTimeType timeType; // 0x28
		::System::Single start; // 0x2C
		::System::Single duration; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE__CTOR_OFFSET))(this);
		}

		::System::Void set_AbsoluteDuration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_SET_ABSOLUTEDURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_DURATION_OFFSET))(this);
		}

		::System::Void set_FrameDuration(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_SET_FRAMEDURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_FrameStart()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_FRAMESTART_OFFSET))(this);
		}

		::System::Void set_Duration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_SET_DURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_AbsoluteStart()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_ABSOLUTESTART_OFFSET))(this);
		}

		::System::Void set_Start(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_SET_START_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AbsoluteStart(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_SET_ABSOLUTESTART_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_end()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_END_OFFSET))(this);
		}

		::System::Void set_FrameStart(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_SET_FRAMESTART_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_START_OFFSET))(this);
		}

		::System::Int32 get_FrameDuration()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_FRAMEDURATION_OFFSET))(this);
		}

		::miHoYo::HYG::DOAnimation::DOActionTimeline* get_Timeline()
		{
			return ((::miHoYo::HYG::DOAnimation::DOActionTimeline*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_TIMELINE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single get_AbsoluteDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOACTIONCLIPCONFIGBASE_GET_ABSOLUTEDURATION_OFFSET))(this);
		}
	};
}
