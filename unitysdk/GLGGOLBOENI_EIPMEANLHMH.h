#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GLGGOLBOENI;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GLGGOLBOENI_EIPMEANLHMH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7CDDF0)
#define GLGGOLBOENI_EIPMEANLHMH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GLGGOLBOENI_EIPMEANLHMH_TypeDefinitionIndex = 80982;

struct alignas(8) GLGGOLBOENI_EIPMEANLHMH
{
	::System::String* EBBOPAOKLDF; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::GLGGOLBOENI* FNBOEMNMCMG; // 0x28
	::System::Collections::Generic::IList_1<::System::String*>* OKOBHJMIAKE; // 0x30
	::System::Object* ANMFCAHJDJG; // 0x38
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x50
	::System::Int32 PDKDJEEIKFD; // 0x54
	::System::Boolean GIEGBIHJFNO; // 0x58
	::System::Byte _padding1[0x3];
	::System::Int32 IKMKIFGMEAL; // 0x5C
	::UnityEngine::Quaternion AKGLNEIJBMM; // 0x60
	::UnityEngine::Vector3 LHCBBLIBCLL; // 0x70
	::System::Int32 CHFGNCBBFPF; // 0x7C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_EIPMEANLHMH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_EIPMEANLHMH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
