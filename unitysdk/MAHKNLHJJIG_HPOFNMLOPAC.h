#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OJFNHNBCEMC.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class MAHKNLHJJIG_NIOEHFAFPBG;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Net { class HttpWebRequest; }
namespace System::Net { class WebResponse; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MAHKNLHJJIG_HPOFNMLOPAC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x750310)
#define MAHKNLHJJIG_HPOFNMLOPAC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x4F8FD0)

inline static constexpr unsigned int MAHKNLHJJIG_HPOFNMLOPAC_TypeDefinitionIndex = 66091;

struct alignas(8) MAHKNLHJJIG_HPOFNMLOPAC
{
	::MAHKNLHJJIG_NIOEHFAFPBG* OOMGAGHBEOA; // 0x10
	::System::Action_1<::OJFNHNBCEMC>* FEJGHKDKIIL; // 0x18
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::WebResponse*> ANMFCAHJDJG; // 0x20
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Net::HttpWebRequest* EDEOMJKINKN; // 0x48
	::System::String* JKCPBPLHCBD; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHKNLHJJIG_HPOFNMLOPAC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MAHKNLHJJIG_HPOFNMLOPAC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
