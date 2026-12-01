#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOGAEGJPEOF.h"
#include "unitysdk/System/Object.h"

#define JNBICEMGEBI_MAKBAPEFLIL_HMJJFKICOJO_OFFSET UNITYSDK_OFFSET(0x180FF2B0)
#define JNBICEMGEBI_MAKBAPEFLIL_JIKCINDAICD_OFFSET UNITYSDK_OFFSET(0x180FF2A0)
#define JNBICEMGEBI_MAKBAPEFLIL_POOIPBFEPGJ_OFFSET UNITYSDK_OFFSET(0x180FF290)
#define JNBICEMGEBI_MAKBAPEFLIL__CTOR_OFFSET UNITYSDK_OFFSET(0x180FF280)

inline static constexpr unsigned int JNBICEMGEBI_MAKBAPEFLIL_TypeDefinitionIndex = 85764;

class JNBICEMGEBI_MAKBAPEFLIL : public ::System::Object
{
public:
	::FOGAEGJPEOF ODOAPJLOLHA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_MAKBAPEFLIL__CTOR_OFFSET))(this);
	}

	::System::Single POOIPBFEPGJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_MAKBAPEFLIL_POOIPBFEPGJ_OFFSET))(this);
	}

	::System::Single JIKCINDAICD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_MAKBAPEFLIL_JIKCINDAICD_OFFSET))(this);
	}

	::System::Single HMJJFKICOJO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_MAKBAPEFLIL_HMJJFKICOJO_OFFSET))(this);
	}
};
