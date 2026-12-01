#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM;
class IJGKLDIBLLJ_LCIBPLJLDCE_JIHHKJJPDAC;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_MJHKFAAGFDG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7B4010)
#define IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_MJHKFAAGFDG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_MJHKFAAGFDG_TypeDefinitionIndex = 54814;

struct alignas(8) IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_MJHKFAAGFDG
{
	::IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM* FNBOEMNMCMG; // 0x10
	::IJGKLDIBLLJ_LCIBPLJLDCE_JIHHKJJPDAC* PNMFOKAHPHG; // 0x18
	::System::Object* ANMFCAHJDJG; // 0x20
	::System::Byte _padding0[0x30];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::ValueTuple_2<::System::Boolean, ::System::Int32>> HJMHMPNCNCK; // 0x58
	::System::Byte _padding1[0x10];
	::UnityEngine::Vector3 OCIDOHKIGDH; // 0x70
	::System::Int32 FMEJAEHMNJP; // 0x7C
	::System::Single CDPLECJMEOE; // 0x80
	::System::Int32 FLGMBLBFJDD; // 0x84
	::System::Int32 MKKFGKAKCJO; // 0x88
	::System::Int32 IEIEHJOKNKL; // 0x8C
	::System::Int32 LDJKLMJMMAK; // 0x90

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_MJHKFAAGFDG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_MJHKFAAGFDG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
