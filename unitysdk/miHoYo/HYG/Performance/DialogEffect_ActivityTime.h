#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogEffect_ActivityTime_ActivityTimeKind.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Performance { class PerformanceConfigDatabase; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_APPLYPLACEHOLDERARGS_OFFSET UNITYSDK_OFFSET(0xB7AC2A0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_COUNTARGS_OFFSET UNITYSDK_OFFSET(0xB7AC4E0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_GETTIMEOFFSETSECONDS_OFFSET UNITYSDK_OFFSET(0xB7ABDC0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7ABE90)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0xB7AB7D0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_REPLACEINUITEXT_OFFSET UNITYSDK_OFFSET(0xB7AB2A0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_SETDYNAMICPARAM_OFFSET UNITYSDK_OFFSET(0xB7AC000)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_TRYREPLACEONEPLACEHOLDER_OFFSET UNITYSDK_OFFSET(0xB7AB580)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xB7AC620)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7AC670)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME___IFIXBASEPROXY_SETDYNAMICPARAM_OFFSET UNITYSDK_OFFSET(0xB7AC290)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_ActivityTime_TypeDefinitionIndex = 8799;

	class DialogEffect_ActivityTime : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
	{
	public:
		// static const ::System::Int32 ARG_INDEX_ACTIVITY_ID = 0x0; // 0x0
		// static const ::System::Int32 ARG_INDEX_DAY_OFFSET = 0x1; // 0x0
		// static const ::System::Int32 ARG_INDEX_HOUR_OFFSET = 0x2; // 0x0
		// static const ::System::Int32 ARG_INDEX_MINUTE_OFFSET = 0x3; // 0x0
		// static const ::System::Int32 ARG_INDEX_SECOND_OFFSET = 0x4; // 0x0
		// static const ::System::Int32 ARG_COUNT_ID_ONLY = 0x1; // 0x0
		// static const ::System::Int32 ARG_COUNT_WITH_OFFSET = 0x5; // 0x0
		::miHoYo::HYG::Performance::DialogEffect_ActivityTime_ActivityTimeKind timeKind; // 0x10
		::System::UInt32 activityId; // 0x14
		::System::String* timeTextId; // 0x18
		::System::String* invalidText; // 0x20
		::System::Int32 dayOffset; // 0x28
		::System::Int32 hourOffset; // 0x2C
		::System::Int32 minuteOffset; // 0x30
		::System::Int32 secondOffset; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME__CTOR_OFFSET))(this);
		}

		static ::System::String* ReplaceInUIText(::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_REPLACEINUITEXT_OFFSET))(EE7BAD7D08F5004D);
		}

		::System::String* PrepareReplaceStr(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_PREPAREREPLACESTR_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void SetDynamicParam(::System::Int32 A49D34EC4D431153, ::System::String* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_SETDYNAMICPARAM_OFFSET))(this, A49D34EC4D431153, EE977A3E50412A09);
		}

		::System::Void __iFixBaseProxy_SetDynamicParam(::System::Int32 BB578268137759BE, ::System::String* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME___IFIXBASEPROXY_SETDYNAMICPARAM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		static ::System::Void ApplyPlaceholderArgs(::System::String* B4BB1059E57E96EC, ::System::Int32 A818D6E8265D9CFA, ::miHoYo::HYG::Performance::DialogEffect_ActivityTime* ABE133F6D55320AF)
		{
			return ((::System::Void(*)(::System::String*, ::System::Int32, ::miHoYo::HYG::Performance::DialogEffect_ActivityTime*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_APPLYPLACEHOLDERARGS_OFFSET))(B4BB1059E57E96EC, A818D6E8265D9CFA, ABE133F6D55320AF);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Int32 CountArgs(::System::String* B4BB1059E57E96EC, ::System::Int32 A818D6E8265D9CFA)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_COUNTARGS_OFFSET))(B4BB1059E57E96EC, A818D6E8265D9CFA);
		}

		static ::System::Void TryReplaceOnePlaceholder(::System::String* B4BB1059E57E96EC, ::miHoYo::HYG::Performance::PerformanceConfigDatabase* FDC7083E70D1EB9F, ::System::String*& EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::Performance::PerformanceConfigDatabase*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_TRYREPLACEONEPLACEHOLDER_OFFSET))(B4BB1059E57E96EC, FDC7083E70D1EB9F, EE7BAD7D08F5004D);
		}

		::System::Int64 GetTimeOffsetSeconds()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ACTIVITYTIME_GETTIMEOFFSETSECONDS_OFFSET))(this);
		}
	};
}
