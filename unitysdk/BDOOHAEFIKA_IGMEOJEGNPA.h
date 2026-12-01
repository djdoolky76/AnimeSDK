#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BDOOHAEFIKA;
class BDOOHAEFIKA_FAFCEIBKHNM;
class MEFOOHMCOBI;
class OBOAGFAKIDG;
class ONNMEHOOHJH;
namespace MoleMole { class UIScaryNightInLevelPageController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BDOOHAEFIKA_IGMEOJEGNPA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7CD340)
#define BDOOHAEFIKA_IGMEOJEGNPA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BDOOHAEFIKA_IGMEOJEGNPA_TypeDefinitionIndex = 80551;

struct alignas(8) BDOOHAEFIKA_IGMEOJEGNPA
{
	::ONNMEHOOHJH* JGCPHGFOAPD; // 0x10
	::MoleMole::UIScaryNightInLevelPageController* CDFEOFDBDEI; // 0x18
	::System::Object* ANMFCAHJDJG; // 0x20
	::System::Byte _padding0[0x8];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::OBOAGFAKIDG* GMIDEHOKNDL; // 0x40
	::System::Collections::Generic::List_1<::MEFOOHMCOBI*>* JFBBHCNMCHB; // 0x48
	::Cysharp::Threading::Tasks::UniTask_Awaiter MGBKFBMAKOC; // 0x50
	::BDOOHAEFIKA* FNBOEMNMCMG; // 0x60
	::BDOOHAEFIKA_FAFCEIBKHNM* OOMGAGHBEOA; // 0x68
	::System::Int32 MKKFGKAKCJO; // 0x70

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_IGMEOJEGNPA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_IGMEOJEGNPA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
