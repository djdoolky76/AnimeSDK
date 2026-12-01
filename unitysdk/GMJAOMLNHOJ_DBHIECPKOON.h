#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class GMJAOMLNHOJ;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GMJAOMLNHOJ_DBHIECPKOON_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83A8A0)
#define GMJAOMLNHOJ_DBHIECPKOON_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int GMJAOMLNHOJ_DBHIECPKOON_TypeDefinitionIndex = 86837;

struct alignas(8) GMJAOMLNHOJ_DBHIECPKOON
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::GMJAOMLNHOJ* FNBOEMNMCMG; // 0x30
	::System::Object* ANMFCAHJDJG; // 0x38
	::System::Byte _padding0[0x8];
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJAOMLNHOJ_DBHIECPKOON_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GMJAOMLNHOJ_DBHIECPKOON_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
