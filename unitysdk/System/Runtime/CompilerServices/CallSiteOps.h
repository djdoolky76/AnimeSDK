#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Runtime::CompilerServices { class CallSite; }

#define SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITEOPS_CLEARMATCH_OFFSET UNITYSDK_OFFSET(0x14588980)
#define SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITEOPS_GETMATCH_OFFSET UNITYSDK_OFFSET(0x145889A0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITEOPS_SETNOTMATCHED_OFFSET UNITYSDK_OFFSET(0x145889C0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int CallSiteOps_TypeDefinitionIndex = 54910;

	class CallSiteOps : public ::System::Object
	{
	public:
		static ::System::Void ClearMatch(::System::Runtime::CompilerServices::CallSite* B19142FAF13E3F2A)
		{
			return ((::System::Void(*)(::System::Runtime::CompilerServices::CallSite*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITEOPS_CLEARMATCH_OFFSET))(B19142FAF13E3F2A);
		}

		static ::System::Boolean GetMatch(::System::Runtime::CompilerServices::CallSite* B19142FAF13E3F2A)
		{
			return ((::System::Boolean(*)(::System::Runtime::CompilerServices::CallSite*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITEOPS_GETMATCH_OFFSET))(B19142FAF13E3F2A);
		}

		static ::System::Boolean SetNotMatched(::System::Runtime::CompilerServices::CallSite* B19142FAF13E3F2A)
		{
			return ((::System::Boolean(*)(::System::Runtime::CompilerServices::CallSite*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITEOPS_SETNOTMATCHED_OFFSET))(B19142FAF13E3F2A);
		}
	};
}
