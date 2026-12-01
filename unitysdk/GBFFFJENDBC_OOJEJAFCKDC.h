#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJCALJFADBF.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GBFFFJENDBC;
namespace MoleMole { class AreaCategoryInOutSubsystem; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GBFFFJENDBC_OOJEJAFCKDC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8741A0)
#define GBFFFJENDBC_OOJEJAFCKDC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GBFFFJENDBC_OOJEJAFCKDC_TypeDefinitionIndex = 94868;

struct alignas(8) GBFFFJENDBC_OOJEJAFCKDC
{
	::EFOGHJBMEJN HNNJPHOPONN; // 0x10
	::EFOGHJBMEJN KNEEELDLEGM; // 0x40
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x70
	::System::Object* ANMFCAHJDJG; // 0x80
	::System::Byte _padding0[0x20];
	::GBFFFJENDBC* FNBOEMNMCMG; // 0xA8
	::MoleMole::AreaCategoryInOutSubsystem* PHAGCEEKFIO; // 0xB0
	::BJCALJFADBF PGGMIPKMPDL; // 0xB8
	::System::Int32 MKKFGKAKCJO; // 0xBC
	::System::Int32 EEGEMHECJDP; // 0xC0
	::System::Int32 DHIIJAFKPGB; // 0xC4
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0xC8

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBFFFJENDBC_OOJEJAFCKDC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GBFFFJENDBC_OOJEJAFCKDC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
