#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define LGNDPPMPKPL_JPEJOLFPJPI_OEKJHGIECKB_OFFSET UNITYSDK_OFFSET(0x15F080E0)
#define LGNDPPMPKPL_JPEJOLFPJPI__CTOR_OFFSET UNITYSDK_OFFSET(0x15F080D0)

inline static constexpr unsigned int LGNDPPMPKPL_JPEJOLFPJPI_TypeDefinitionIndex = 47125;

class LGNDPPMPKPL_JPEJOLFPJPI : public ::System::Object
{
public:
	::UnityEngine::Transform* KDGLIEKCDJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_JPEJOLFPJPI__CTOR_OFFSET))(this);
	}

	::UnityEngine::Transform* OEKJHGIECKB()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNDPPMPKPL_JPEJOLFPJPI_OEKJHGIECKB_OFFSET))(this);
	}
};
