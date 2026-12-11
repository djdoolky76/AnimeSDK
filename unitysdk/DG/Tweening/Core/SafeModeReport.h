#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/SafeModeReport_SafeModeReportType.h"
#include "unitysdk/System/ValueType.h"

#define DG_TWEENING_CORE_SAFEMODEREPORT_ADD_OFFSET UNITYSDK_OFFSET(0xD96D290)
#define DG_TWEENING_CORE_SAFEMODEREPORT_GETTOTERRORS_OFFSET UNITYSDK_OFFSET(0xD96BF20)
#define DG_TWEENING_CORE_SAFEMODEREPORT_GET_TOTCALLBACKERRORS_OFFSET UNITYSDK_OFFSET(0xD96D250)
#define DG_TWEENING_CORE_SAFEMODEREPORT_GET_TOTMISSINGTARGETORFIELDERRORS_OFFSET UNITYSDK_OFFSET(0xD96D2F0)
#define DG_TWEENING_CORE_SAFEMODEREPORT_GET_TOTSTARTUPERRORS_OFFSET UNITYSDK_OFFSET(0xD96D270)
#define DG_TWEENING_CORE_SAFEMODEREPORT_GET_TOTUNSETERRORS_OFFSET UNITYSDK_OFFSET(0xD96D2E0)
#define DG_TWEENING_CORE_SAFEMODEREPORT_SET_TOTCALLBACKERRORS_OFFSET UNITYSDK_OFFSET(0xD96D2C0)
#define DG_TWEENING_CORE_SAFEMODEREPORT_SET_TOTMISSINGTARGETORFIELDERRORS_OFFSET UNITYSDK_OFFSET(0xD96D260)
#define DG_TWEENING_CORE_SAFEMODEREPORT_SET_TOTSTARTUPERRORS_OFFSET UNITYSDK_OFFSET(0xD96D2D0)
#define DG_TWEENING_CORE_SAFEMODEREPORT_SET_TOTUNSETERRORS_OFFSET UNITYSDK_OFFSET(0xD96D280)

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int SafeModeReport_TypeDefinitionIndex = 58441;

	struct alignas(4) SafeModeReport
	{
		::System::Int32 _totMissingTargetOrFieldErrors_k__BackingField; // 0x10
		::System::Int32 _totCallbackErrors_k__BackingField; // 0x14
		::System::Int32 _totStartupErrors_k__BackingField; // 0x18
		::System::Int32 _totUnsetErrors_k__BackingField; // 0x1C

		::System::Int32 get_totCallbackErrors()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_SAFEMODEREPORT_GET_TOTCALLBACKERRORS_OFFSET))(this);
		}

		::System::Void set_totMissingTargetOrFieldErrors(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_SAFEMODEREPORT_SET_TOTMISSINGTARGETORFIELDERRORS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_totStartupErrors()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_SAFEMODEREPORT_GET_TOTSTARTUPERRORS_OFFSET))(this);
		}

		::System::Void set_totUnsetErrors(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_SAFEMODEREPORT_SET_TOTUNSETERRORS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Add(::DG::Tweening::Core::SafeModeReport_SafeModeReportType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::Core::SafeModeReport_SafeModeReportType))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_SAFEMODEREPORT_ADD_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void set_totCallbackErrors(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_SAFEMODEREPORT_SET_TOTCALLBACKERRORS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_totStartupErrors(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_SAFEMODEREPORT_SET_TOTSTARTUPERRORS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetTotErrors()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_SAFEMODEREPORT_GETTOTERRORS_OFFSET))(this);
		}

		::System::Int32 get_totUnsetErrors()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_SAFEMODEREPORT_GET_TOTUNSETERRORS_OFFSET))(this);
		}

		::System::Int32 get_totMissingTargetOrFieldErrors()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_SAFEMODEREPORT_GET_TOTMISSINGTARGETORFIELDERRORS_OFFSET))(this);
		}
	};
}
