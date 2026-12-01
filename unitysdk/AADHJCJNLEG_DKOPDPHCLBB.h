#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class SceneSoundObjDataItem; }
namespace UnityEngine { class GameObject; }

#define AADHJCJNLEG_DKOPDPHCLBB_DEBGMLJOBDL_OFFSET UNITYSDK_OFFSET(0x151601F0)
#define AADHJCJNLEG_DKOPDPHCLBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1515E350)

inline static constexpr unsigned int AADHJCJNLEG_DKOPDPHCLBB_TypeDefinitionIndex = 44952;

class AADHJCJNLEG_DKOPDPHCLBB : public ::System::Object
{
public:
	::UnityEngine::GameObject* FLMBHOFPEPN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_DKOPDPHCLBB__CTOR_OFFSET))(this);
	}

	::System::Boolean DEBGMLJOBDL(::MoleMole::SceneSoundObjDataItem* FNAFPLLBPPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::SceneSoundObjDataItem*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_DKOPDPHCLBB_DEBGMLJOBDL_OFFSET))(this, FNAFPLLBPPB);
	}
};
