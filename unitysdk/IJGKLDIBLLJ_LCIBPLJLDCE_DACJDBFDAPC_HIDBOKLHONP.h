#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/MoleMole/Config/GuidePoint_AutoGenStrategy.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class IJGKLDIBLLJ_LCIBPLJLDCE_DACJDBFDAPC;
class IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM;
class IJGKLDIBLLJ_LCIBPLJLDCE_JIHHKJJPDAC;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IJGKLDIBLLJ_LCIBPLJLDCE_DACJDBFDAPC_HIDBOKLHONP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DE4B0)
#define IJGKLDIBLLJ_LCIBPLJLDCE_DACJDBFDAPC_HIDBOKLHONP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IJGKLDIBLLJ_LCIBPLJLDCE_DACJDBFDAPC_HIDBOKLHONP_TypeDefinitionIndex = 54801;

struct alignas(8) IJGKLDIBLLJ_LCIBPLJLDCE_DACJDBFDAPC_HIDBOKLHONP
{
	::IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM* BLMFPIAIIFC; // 0x10
	::MoleMole::Config::GuidePoint_AutoGenStrategy EPKGBAIIJHM; // 0x18
	::IJGKLDIBLLJ_LCIBPLJLDCE_JIHHKJJPDAC* FHFECFAJMPF; // 0x68
	::System::Object* ANMFCAHJDJG; // 0x70
	::System::Byte _padding0[0x8];
	::System::Object* MGBKFBMAKOC; // 0x80
	::System::Byte _padding1[0x10];
	::IJGKLDIBLLJ_LCIBPLJLDCE_DACJDBFDAPC* FNBOEMNMCMG; // 0x98
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0xA0
	::System::Byte _padding2[0x10];
	::UnityEngine::Vector3 OCIDOHKIGDH; // 0xB8
	::System::Int32 LDLNEMAKJLJ; // 0xC4
	::System::Int32 FMEJAEHMNJP; // 0xC8
	::System::Single PKAPBMOJFJO; // 0xCC
	::System::Boolean IECDEGAAGMH; // 0xD0
	::System::Boolean CLFNFCMPJML; // 0xD1
	::System::Byte _padding3[0x2];
	::UnityEngine::Vector3 GDOBMOPGMLD; // 0xD4
	::System::Int32 IJHNNDGKCKD; // 0xE0
	::System::Int32 MKKFGKAKCJO; // 0xE4

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_DACJDBFDAPC_HIDBOKLHONP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_DACJDBFDAPC_HIDBOKLHONP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
