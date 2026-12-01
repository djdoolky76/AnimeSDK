#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

class GLGGOLBOENI;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GLGGOLBOENI_ICHALGONOBC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6D1220)
#define GLGGOLBOENI_ICHALGONOBC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GLGGOLBOENI_ICHALGONOBC_TypeDefinitionIndex = 80985;

struct alignas(8) GLGGOLBOENI_ICHALGONOBC
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x10];
	::GLGGOLBOENI* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x30
	::System::Byte _padding1[0x10];
	::System::Int32 PDKDJEEIKFD; // 0x48
	::System::Int32 IKMKIFGMEAL; // 0x4C
	::System::Int32 MKKFGKAKCJO; // 0x50
	::System::Int32 CHFGNCBBFPF; // 0x54
	::System::Boolean GIEGBIHJFNO; // 0x58
	::System::Boolean DPLDCFJLAHJ; // 0x59

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_ICHALGONOBC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_ICHALGONOBC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
