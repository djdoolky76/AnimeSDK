#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define GPMDNNOLKKL_EEDOAMMCJMJ_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x1460A670)
#define GPMDNNOLKKL_EEDOAMMCJMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1460A7C0)

inline static constexpr unsigned int GPMDNNOLKKL_EEDOAMMCJMJ_TypeDefinitionIndex = 61579;

class GPMDNNOLKKL_EEDOAMMCJMJ : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::GameObject* NPDHHOODFBI; // 0x10
	::UnityEngine::GameObject* ODHLLGMFNHM; // 0x18
	::UnityEngine::Transform* BOIKDOHAKAO; // 0x20
	::UnityEngine::Transform* ILDENEJHMFD; // 0x28
	::UnityEngine::GameObject* GALJDANFFJM; // 0x30
	::UnityEngine::GameObject* FEACICEHOBN; // 0x38
	::UnityEngine::Transform* KFLKGHJLPHO; // 0x40
	::UnityEngine::GameObject* CHKIFNMGMDK; // 0x48
	::UnityEngine::Transform* OGDLKKONCLG; // 0x50
	::UnityEngine::GameObject* BMBIOLBHNCD; // 0x58
	::UnityEngine::GameObject* KGFOIOFDEIF; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMDNNOLKKL_EEDOAMMCJMJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMDNNOLKKL_EEDOAMMCJMJ_FJGEODACLDF_OFFSET))(this);
	}
};
