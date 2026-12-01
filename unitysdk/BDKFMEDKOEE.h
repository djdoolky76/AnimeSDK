#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOIGCPINPFP.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::Timeline { class INapNotifyData; }

#define BDKFMEDKOEE_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x13FEA210)
#define BDKFMEDKOEE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13FEA0D0)
#define BDKFMEDKOEE__CTOR_OFFSET UNITYSDK_OFFSET(0x13FEA200)

inline static constexpr unsigned int BDKFMEDKOEE_TypeDefinitionIndex = 46513;

class BDKFMEDKOEE : public ::MOIGCPINPFP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDKFMEDKOEE__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Object* CCPFNEJPEPE, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>* BFKBINLJEPG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>*))((::PBYTE)hIl2Cpp + BDKFMEDKOEE_KBMCCJFGBFI_OFFSET))(this, CCPFNEJPEPE, BFKBINLJEPG);
	}

	::System::Void DMFHPOFELKA(::System::Object* JHCNJMPAMGC, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Action_1<::UnityEngine::Timeline::INapNotifyData*>*))((::PBYTE)hIl2Cpp + BDKFMEDKOEE_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
