#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshRenderer; }

#define KMEPELMPNIJ_JCAMNJLOCGD__CTOR_OFFSET UNITYSDK_OFFSET(0x14AEDEB0)

inline static constexpr unsigned int KMEPELMPNIJ_JCAMNJLOCGD_TypeDefinitionIndex = 47607;

class KMEPELMPNIJ_JCAMNJLOCGD : public ::System::Object
{
public:
	::UnityEngine::Mesh* EANECBCFHFO; // 0x10
	::UnityEngine::MeshRenderer* PEMMINMCONB; // 0x18
	::UnityEngine::GameObject* LOIMHONMNNI; // 0x20

	::System::Void _ctor(::UnityEngine::GameObject* FNBHAIMJHAM, ::UnityEngine::Mesh* CENCPIJHPGK, ::UnityEngine::MeshRenderer* AAADMAIDBKO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Mesh*, ::UnityEngine::MeshRenderer*))((::PBYTE)hIl2Cpp + KMEPELMPNIJ_JCAMNJLOCGD__CTOR_OFFSET))(this, FNBHAIMJHAM, CENCPIJHPGK, AAADMAIDBKO);
	}
};
