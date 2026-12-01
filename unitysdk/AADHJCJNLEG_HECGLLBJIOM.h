#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class SceneSoundObjDataItem; }
namespace UnityEngine { class GameObject; }

#define AADHJCJNLEG_HECGLLBJIOM_NHBIMOBBKDD_OFFSET UNITYSDK_OFFSET(0x1468D9D0)
#define AADHJCJNLEG_HECGLLBJIOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1468D9C0)

inline static constexpr unsigned int AADHJCJNLEG_HECGLLBJIOM_TypeDefinitionIndex = 44954;

class AADHJCJNLEG_HECGLLBJIOM : public ::System::Object
{
public:
	::UnityEngine::GameObject* FLMBHOFPEPN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADHJCJNLEG_HECGLLBJIOM__CTOR_OFFSET))(this);
	}

	::System::Boolean NHBIMOBBKDD(::MoleMole::SceneSoundObjDataItem* FNAFPLLBPPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::SceneSoundObjDataItem*))((::PBYTE)hIl2Cpp + AADHJCJNLEG_HECGLLBJIOM_NHBIMOBBKDD_OFFSET))(this, FNAFPLLBPPB);
	}
};
