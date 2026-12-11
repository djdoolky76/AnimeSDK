#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/RepairOutcome.h"

namespace System { class String; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_REPAIRFINISHEDPAYLOAD_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x8D5BEF0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_REPAIRFINISHEDPAYLOAD_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x8D5BEE0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_REPAIRFINISHEDPAYLOAD_GET_OUTCOME_OFFSET UNITYSDK_OFFSET(0x8D5BF00)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_REPAIRFINISHEDPAYLOAD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8D5BDC0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_REPAIRFINISHEDPAYLOAD__CTOR_OFFSET UNITYSDK_OFFSET(0x8D5BF10)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_REPAIRFINISHEDPAYLOAD___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8D5BDB0)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RepairFinishedPayload_TypeDefinitionIndex = 21159;

	class RepairFinishedPayload : public ::System::Object
	{
	public:
		::System::String* _Message_k__BackingField; // 0x10
		::System::String* _Module_k__BackingField; // 0x18
		::miHoYo::HYG::WorldEdit::Runtime::RepairOutcome _Outcome_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* F0F6F3F0541E783C, ::miHoYo::HYG::WorldEdit::Runtime::RepairOutcome A94458945CC31CEF, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::WorldEdit::Runtime::RepairOutcome, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_REPAIRFINISHEDPAYLOAD__CTOR_OFFSET))(this, F0F6F3F0541E783C, A94458945CC31CEF, E4F2DCCA5EBA2BCF);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_REPAIRFINISHEDPAYLOAD___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_REPAIRFINISHEDPAYLOAD_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Module()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_REPAIRFINISHEDPAYLOAD_GET_MODULE_OFFSET))(this);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_REPAIRFINISHEDPAYLOAD_GET_MESSAGE_OFFSET))(this);
		}

		::miHoYo::HYG::WorldEdit::Runtime::RepairOutcome get_Outcome()
		{
			return ((::miHoYo::HYG::WorldEdit::Runtime::RepairOutcome(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_REPAIRFINISHEDPAYLOAD_GET_OUTCOME_OFFSET))(this);
		}
	};
}
