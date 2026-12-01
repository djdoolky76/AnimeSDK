#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class INAOGJJPBIB;
class INAOGJJPBIB_MLCOLCILAOI;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define INAOGJJPBIB_MJHOEDEFHNI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DE760)
#define INAOGJJPBIB_MJHOEDEFHNI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int INAOGJJPBIB_MJHOEDEFHNI_TypeDefinitionIndex = 73045;

struct alignas(8) INAOGJJPBIB_MJHOEDEFHNI
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x18];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x30
	::System::Byte _padding1[0x10];
	::INAOGJJPBIB_MLCOLCILAOI* NDIMBENJOGL; // 0x48
	::INAOGJJPBIB* FNBOEMNMCMG; // 0x50
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x58
	::System::Boolean PLLKPHJAIAN; // 0x60
	::System::Byte _padding2[0x3];
	::System::Int32 JJOJPKLFMBP; // 0x64
	::System::Int32 MKKFGKAKCJO; // 0x68

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAOGJJPBIB_MJHOEDEFHNI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + INAOGJJPBIB_MJHOEDEFHNI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
