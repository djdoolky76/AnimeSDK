#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLOPOIHPFDH.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class JEFHMAGOINI;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AAMJCLFIGEN_CFBCOLJKGMC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A60F0)
#define AAMJCLFIGEN_CFBCOLJKGMC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x7A6100)

inline static constexpr unsigned int AAMJCLFIGEN_CFBCOLJKGMC_TypeDefinitionIndex = 62302;

struct alignas(8) AAMJCLFIGEN_CFBCOLJKGMC
{
	::JEFHMAGOINI* BBDMGFGBNGB; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x18
	::System::Byte _padding0[0x8];
	::KLOPOIHPFDH NIMEJOFHIFP; // 0x28
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x68

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMJCLFIGEN_CFBCOLJKGMC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AAMJCLFIGEN_CFBCOLJKGMC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
