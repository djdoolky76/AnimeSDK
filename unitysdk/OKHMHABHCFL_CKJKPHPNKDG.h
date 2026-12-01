#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OKHMHABHCFL_CKJKPHPNKDG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8A13D0)
#define OKHMHABHCFL_CKJKPHPNKDG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OKHMHABHCFL_CKJKPHPNKDG_TypeDefinitionIndex = 43118;

struct alignas(8) OKHMHABHCFL_CKJKPHPNKDG
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Action_1<::System::Boolean>* GLHCLKMJNJC; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* DGOFJMBDOBH; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* CNDKMMCFLBI; // 0x48
	::System::Boolean CENCAAOFFNB; // 0x50
	::System::Boolean HAAAAIHEEJE; // 0x51
	::System::Byte _padding1[0x2];
	::UnityEngine::Vector3 DKGIAAKCDAO; // 0x54
	::System::Single AGKNIGDKDEF; // 0x60
	::System::UInt32 PBPFJOBNMLC; // 0x64
	::System::Int32 KOJJALNINDK; // 0x68
	::System::Single FEFAFNKMMIE; // 0x6C
	::System::Int32 HHMOHOFDCHI; // 0x70
	::System::Int32 MKKFGKAKCJO; // 0x74
	::UnityEngine::Vector3 PNDAOJIANMM; // 0x78

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHMHABHCFL_CKJKPHPNKDG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OKHMHABHCFL_CKJKPHPNKDG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
