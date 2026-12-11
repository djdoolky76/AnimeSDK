#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AdvanceNoticePlayMode.h"
#include "unitysdk/miHoYo/HYG/AdvanceNoticeSource.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ADVANCENOTICEDATA_STOPTIMERS_OFFSET UNITYSDK_OFFSET(0xAE5C5A0)
#define MIHOYO_HYG_ADVANCENOTICEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAE5C590)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AdvanceNoticeData_TypeDefinitionIndex = 5465;

	class AdvanceNoticeData : public ::System::Object
	{
	public:
		::System::String* TextID; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* Platforms; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* SceneIds; // 0x20
		::System::String* Text; // 0x28
		::System::UInt32 IntervalTime; // 0x30
		::System::Boolean PlayEveryMinsInLast5Mins; // 0x34
		::System::Byte _padding0[0x3];
		::System::Int32 NormalTimerId; // 0x38
		::System::UInt32 TotalTimes; // 0x3C
		::System::UInt64 EndTime; // 0x40
		::miHoYo::HYG::AdvanceNoticePlayMode PlayMode; // 0x48
		::System::Byte _padding1[0x4];
		::System::UInt64 BeginTime; // 0x50
		::System::UInt32 TotalRounds; // 0x58
		::System::UInt32 ClientId; // 0x5C
		::miHoYo::HYG::AdvanceNoticeSource Source; // 0x60
		::System::UInt32 AnnounceId; // 0x64
		::System::Int32 LastFiveMinsTimerId; // 0x68
		::System::UInt32 CurrentRound; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADVANCENOTICEDATA__CTOR_OFFSET))(this);
		}

		::System::Void StopTimers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADVANCENOTICEDATA_STOPTIMERS_OFFSET))(this);
		}
	};
}
