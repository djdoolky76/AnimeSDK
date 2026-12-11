#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class String; }

#define SYSTEM_DIAGNOSTICS_DATARECEIVEDEVENTARGS_GET_DATA_OFFSET UNITYSDK_OFFSET(0x14AF8020)
#define SYSTEM_DIAGNOSTICS_DATARECEIVEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF7FE0)

namespace System::Diagnostics
{
	inline static constexpr unsigned int DataReceivedEventArgs_TypeDefinitionIndex = 50609;

	class DataReceivedEventArgs : public ::System::EventArgs
	{
	public:
		::System::String* data; // 0x10

		::System::Void _ctor(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DATARECEIVEDEVENTARGS__CTOR_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::String* get_Data()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DATARECEIVEDEVENTARGS_GET_DATA_OFFSET))(this);
		}
	};
}
