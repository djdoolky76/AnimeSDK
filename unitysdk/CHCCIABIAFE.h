#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOIGCPINPFP.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define CHCCIABIAFE_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x15E57B40)
#define CHCCIABIAFE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15E579E0)
#define CHCCIABIAFE__CTOR_OFFSET UNITYSDK_OFFSET(0x15E57B30)

inline static constexpr unsigned int CHCCIABIAFE_TypeDefinitionIndex = 82977;

class CHCCIABIAFE : public ::MOIGCPINPFP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHCCIABIAFE__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Object* CCPFNEJPEPE, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>* BFKBINLJEPG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>*))((::PBYTE)hIl2Cpp + CHCCIABIAFE_KBMCCJFGBFI_OFFSET))(this, CCPFNEJPEPE, BFKBINLJEPG);
	}

	::System::Void DMFHPOFELKA(::System::Object* JHCNJMPAMGC, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>*))((::PBYTE)hIl2Cpp + CHCCIABIAFE_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
