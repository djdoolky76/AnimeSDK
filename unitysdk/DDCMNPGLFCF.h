#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define DDCMNPGLFCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1042EF90)

inline static constexpr unsigned int DDCMNPGLFCF_TypeDefinitionIndex = 80129;

class DDCMNPGLFCF : public ::System::Object
{
public:
	::UnityEngine::GameObject* DLLPGACLLPK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDCMNPGLFCF__CTOR_OFFSET))(this);
	}
};
