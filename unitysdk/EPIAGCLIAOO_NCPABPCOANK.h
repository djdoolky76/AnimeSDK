#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define EPIAGCLIAOO_NCPABPCOANK_APPFHOJFHGH_OFFSET UNITYSDK_OFFSET(0x1570A2A0)
#define EPIAGCLIAOO_NCPABPCOANK__CTOR_OFFSET UNITYSDK_OFFSET(0x1570A290)

inline static constexpr unsigned int EPIAGCLIAOO_NCPABPCOANK_TypeDefinitionIndex = 93345;

class EPIAGCLIAOO_NCPABPCOANK : public ::System::Object
{
public:
	::UnityEngine::GameObject* CCPFNEJPEPE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_NCPABPCOANK__CTOR_OFFSET))(this);
	}

	::System::Void APPFHOJFHGH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPIAGCLIAOO_NCPABPCOANK_APPFHOJFHGH_OFFSET))(this);
	}
};
