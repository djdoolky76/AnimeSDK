#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueType.h"

class LIACPAAIJPL;
class NKDIPGGEFMN;
class PMHAMEPKCNG;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LIACPAAIJPL_PDPOBDNCPDD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7ED2E0)
#define LIACPAAIJPL_PDPOBDNCPDD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int LIACPAAIJPL_PDPOBDNCPDD_TypeDefinitionIndex = 93015;

struct alignas(8) LIACPAAIJPL_PDPOBDNCPDD
{
	::LIACPAAIJPL* FNBOEMNMCMG; // 0x10
	::NKDIPGGEFMN* LLPIJBBKKGE; // 0x18
	::System::Object* MGBKFBMAKOC; // 0x20
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::PMHAMEPKCNG*> HJMHMPNCNCK; // 0x38
	::System::Byte _padding1[0x10];
	::Foundation::AssetPath EILEAKJCHOA; // 0x50
	::System::Object* ANMFCAHJDJG; // 0x60
	::System::Byte _padding2[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x78

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIACPAAIJPL_PDPOBDNCPDD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LIACPAAIJPL_PDPOBDNCPDD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
