#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Microsoft::Win32::SafeHandles { class SafeLibraryHandle; }
namespace System::Text { class StringBuilder; }

#define INTEROP_E085C7CAAF57BA66_ABBBFEB2D34B4470_OFFSET UNITYSDK_OFFSET(0x143B6480)

inline static constexpr unsigned int Interop_E085C7CAAF57BA66_TypeDefinitionIndex = 43338;

class Interop_E085C7CAAF57BA66 : public ::System::Object
{
public:
	static ::System::Int32 ABBBFEB2D34B4470(::Microsoft::Win32::SafeHandles::SafeLibraryHandle* E60C781D5FF2FD9B, ::System::Int32 F91819856C862CCF, ::System::Text::StringBuilder* BB05D173188559F3, ::System::Int32 F1FDBCA909E386AB)
	{
		return ((::System::Int32(*)(::Microsoft::Win32::SafeHandles::SafeLibraryHandle*, ::System::Int32, ::System::Text::StringBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + INTEROP_E085C7CAAF57BA66_ABBBFEB2D34B4470_OFFSET))(E60C781D5FF2FD9B, F91819856C862CCF, BB05D173188559F3, F1FDBCA909E386AB);
	}
};
