#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BEEKOIAABKM;
class MonoRootMotion;
class NPMDJLIFFLE;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_NLGCFLKJPOL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83BA80)
#define BEEKOIAABKM_NLGCFLKJPOL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_NLGCFLKJPOL_TypeDefinitionIndex = 44144;

struct alignas(8) BEEKOIAABKM_NLGCFLKJPOL
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::NPMDJLIFFLE* MLJEJFIIDPB; // 0x20
	::MonoRootMotion* IHNMIBJMDHO; // 0x28
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x30
	::System::Object* OOLEGOBOPHC; // 0x38
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x50
	::System::Single OGIIGHAADPN; // 0x60
	::System::Single NBANODMLKFK; // 0x64
	::System::Int32 OLNHLOPLJMK; // 0x68
	::UnityEngine::Vector3 LMAGLOIAFBF; // 0x6C
	::System::Boolean PLLKPHJAIAN; // 0x78
	::System::Byte _padding1[0x3];
	::System::Single IDPEPLIBIOK; // 0x7C
	::System::Int32 MKKFGKAKCJO; // 0x80

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_NLGCFLKJPOL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_NLGCFLKJPOL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
