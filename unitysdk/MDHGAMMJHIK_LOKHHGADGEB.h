#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class MDHGAMMJHIK;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MDHGAMMJHIK_LOKHHGADGEB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x881CC0)
#define MDHGAMMJHIK_LOKHHGADGEB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MDHGAMMJHIK_LOKHHGADGEB_TypeDefinitionIndex = 94809;

struct alignas(8) MDHGAMMJHIK_LOKHHGADGEB
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* CCIMDKLDEGB; // 0x20
	::System::String* DBGODLAFBDF; // 0x28
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x30
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x40
	::MDHGAMMJHIK* JILPIBPFGGN; // 0x48
	::System::Object* ANMFCAHJDJG; // 0x50
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x68

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_LOKHHGADGEB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MDHGAMMJHIK_LOKHHGADGEB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
