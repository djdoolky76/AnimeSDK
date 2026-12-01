#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class AAMJCLFIGEN;
class JEFHMAGOINI;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AAMJCLFIGEN_BFHBLKPLLAB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A60E0)
#define AAMJCLFIGEN_BFHBLKPLLAB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int AAMJCLFIGEN_BFHBLKPLLAB_TypeDefinitionIndex = 62303;

struct alignas(8) AAMJCLFIGEN_BFHBLKPLLAB
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::JEFHMAGOINI* BBDMGFGBNGB; // 0x30
	::System::Object* ANMFCAHJDJG; // 0x38
	::System::Byte _padding0[0x8];
	::AAMJCLFIGEN* FNBOEMNMCMG; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMJCLFIGEN_BFHBLKPLLAB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AAMJCLFIGEN_BFHBLKPLLAB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
