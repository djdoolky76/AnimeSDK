#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

#define MNKIGHNMMGD_ADOGHBDKONK_JDOAGOMKOOL_OFFSET UNITYSDK_OFFSET(0x1429ED10)
#define MNKIGHNMMGD_ADOGHBDKONK__CTOR_OFFSET UNITYSDK_OFFSET(0x1429ED00)

inline static constexpr unsigned int MNKIGHNMMGD_ADOGHBDKONK_TypeDefinitionIndex = 84466;

class MNKIGHNMMGD_ADOGHBDKONK : public ::System::Object
{
public:
	::UnityEngine::Vector3 BFBCADLALPN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_ADOGHBDKONK__CTOR_OFFSET))(this);
	}

	::System::Int32 JDOAGOMKOOL(::UnityEngine::RaycastHit GPEONKLBKAD, ::UnityEngine::RaycastHit FGKGNHMHANP)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_ADOGHBDKONK_JDOAGOMKOOL_OFFSET))(this, GPEONKLBKAD, FGKGNHMHANP);
	}
};
