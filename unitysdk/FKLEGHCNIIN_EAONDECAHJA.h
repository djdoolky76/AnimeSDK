#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/FKLEGHCNIIN_BNOLOIMNANC.h"
#include "unitysdk/FKLEGHCNIIN_GHKMLLNKPIE.h"
#include "unitysdk/FKLEGHCNIIN_NKAGPHLICPF.h"
#include "unitysdk/FKPMGCDGOKI.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

class FKLEGHCNIIN_IMMPJLLCNOP;
class FKLEGHCNIIN_KNJFJFHIIJD;
class GCGFGIIFMFN;
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace MoleMole { class FloorSubsystem; }
namespace MoleMole { class HumanCannonSubsystem; }
namespace MoleMole::Config { class HumanCannonballCameraConfig; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class AnimationCurve; }

#define FKLEGHCNIIN_EAONDECAHJA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x837650)
#define FKLEGHCNIIN_EAONDECAHJA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FKLEGHCNIIN_EAONDECAHJA_TypeDefinitionIndex = 55864;

struct alignas(8) FKLEGHCNIIN_EAONDECAHJA
{
	::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ; // 0x10
	::Foundation::ViewObject::ViewObjectHandle CBNJOAMDKPI; // 0x18
	::MoleMole::HumanCannonSubsystem* PHAGCEEKFIO; // 0x28
	::MoleMole::EntityHandle JPFJANPFHMI; // 0x30
	::MoleMole::FloorSubsystem* GMBPOKKFDOD; // 0x40
	::System::Object* LFPCNCODJJO; // 0x48
	::System::Byte _padding0[0x18];
	::GCGFGIIFMFN* BECNPCPJFEF; // 0x68
	::FKLEGHCNIIN_IMMPJLLCNOP* OOMGAGHBEOA; // 0x70
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x78
	::MoleMole::Config::HumanCannonballCameraConfig* KGKPEAFMJNE; // 0x80
	::FKPMGCDGOKI KDGLIEKCDJB; // 0x88
	::UnityEngine::AnimationCurve* BEPOMLLDGBB; // 0xC0
	::FKLEGHCNIIN_KNJFJFHIIJD* BKIAKNOJENH; // 0xC8
	::FKLEGHCNIIN_BNOLOIMNANC HKLEINNDCCP; // 0xD0
	::System::Single PJLOLOIMMDE; // 0xD4
	::FKLEGHCNIIN_NKAGPHLICPF GGPJCBCBFDK; // 0xD8
	::System::Int32 MKKFGKAKCJO; // 0xE4
	::FKLEGHCNIIN_GHKMLLNKPIE CPBOPAIMNOH; // 0xE8
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0xEC
	::System::Single PNPHNCDAOLD; // 0xF0
	::System::Single PLIGLCKPJOB; // 0xF4
	::System::Boolean CKDECIEKIHL; // 0xF8

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_EAONDECAHJA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_EAONDECAHJA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
