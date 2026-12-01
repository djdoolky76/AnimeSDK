#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOIGCPINPFP.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define ICGOAAPKPCB_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x178EF840)
#define ICGOAAPKPCB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x178EF690)
#define ICGOAAPKPCB__CTOR_OFFSET UNITYSDK_OFFSET(0x178EF830)

inline static constexpr unsigned int ICGOAAPKPCB_TypeDefinitionIndex = 71760;

class ICGOAAPKPCB : public ::MOIGCPINPFP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGOAAPKPCB__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Object* CCPFNEJPEPE, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>* BFKBINLJEPG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>*))((::PBYTE)hIl2Cpp + ICGOAAPKPCB_KBMCCJFGBFI_OFFSET))(this, CCPFNEJPEPE, BFKBINLJEPG);
	}

	::System::Void DMFHPOFELKA(::System::Object* JHCNJMPAMGC, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>*))((::PBYTE)hIl2Cpp + ICGOAAPKPCB_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
