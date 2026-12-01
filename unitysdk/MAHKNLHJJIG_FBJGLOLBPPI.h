#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OJFNHNBCEMC.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class MAHKNLHJJIG_DDAACGBEBPL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Net { class HttpWebRequest; }
namespace System::Net { class WebResponse; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MAHKNLHJJIG_FBJGLOLBPPI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x881CB0)
#define MAHKNLHJJIG_FBJGLOLBPPI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x6D1710)

inline static constexpr unsigned int MAHKNLHJJIG_FBJGLOLBPPI_TypeDefinitionIndex = 66087;

struct alignas(8) MAHKNLHJJIG_FBJGLOLBPPI
{
	::System::String* JKCPBPLHCBD; // 0x10
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Action_1<::OJFNHNBCEMC>* FEJGHKDKIIL; // 0x38
	::System::Net::HttpWebRequest* EDEOMJKINKN; // 0x40
	::MAHKNLHJJIG_DDAACGBEBPL* OOMGAGHBEOA; // 0x48
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::WebResponse*> ANMFCAHJDJG; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58
	::System::Boolean IILDIEOOAPN; // 0x5C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHKNLHJJIG_FBJGLOLBPPI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MAHKNLHJJIG_FBJGLOLBPPI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
