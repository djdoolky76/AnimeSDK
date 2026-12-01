#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class CKLGGLNMJLC;
class GLGGOLBOENI;
class GLGGOLBOENI_HNIMCIMKPAC;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GLGGOLBOENI_BDBGAIAAKPH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x781510)
#define GLGGOLBOENI_BDBGAIAAKPH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GLGGOLBOENI_BDBGAIAAKPH_TypeDefinitionIndex = 80986;

struct alignas(8) GLGGOLBOENI_BDBGAIAAKPH
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::CKLGGLNMJLC* OLGIGFAJHFF; // 0x28
	::GLGGOLBOENI* FNBOEMNMCMG; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::GLGGOLBOENI_HNIMCIMKPAC* OOMGAGHBEOA; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50
	::System::Boolean DPLDCFJLAHJ; // 0x54
	::System::Byte _padding1[0x3];
	::System::Int32 OBDOPGEENFB; // 0x58
	::System::Int32 OMLOCMHGCHA; // 0x5C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_BDBGAIAAKPH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_BDBGAIAAKPH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
