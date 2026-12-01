#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOIGCPINPFP.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define MCDNGFGONFC_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x15F44630)
#define MCDNGFGONFC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15F444E0)
#define MCDNGFGONFC__CTOR_OFFSET UNITYSDK_OFFSET(0x15F44620)

inline static constexpr unsigned int MCDNGFGONFC_TypeDefinitionIndex = 87215;

class MCDNGFGONFC : public ::MOIGCPINPFP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCDNGFGONFC__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Object* CCPFNEJPEPE, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>* BFKBINLJEPG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>*))((::PBYTE)hIl2Cpp + MCDNGFGONFC_KBMCCJFGBFI_OFFSET))(this, CCPFNEJPEPE, BFKBINLJEPG);
	}

	::System::Void DMFHPOFELKA(::System::Object* JHCNJMPAMGC, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>*))((::PBYTE)hIl2Cpp + MCDNGFGONFC_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
