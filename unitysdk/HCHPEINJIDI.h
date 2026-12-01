#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFHFNFJHFEA.h"
#include "unitysdk/System/Object.h"

namespace Foundation::ViewObject { class GenericGroupMemberOverrideContext; }

#define HCHPEINJIDI_ANDKOHJDEEL_OFFSET UNITYSDK_OFFSET(0x1302C080)
#define HCHPEINJIDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1302C120)

inline static constexpr unsigned int HCHPEINJIDI_TypeDefinitionIndex = 49241;

class HCHPEINJIDI : public ::System::Object
{
public:
	::EFHFNFJHFEA PHPAFEBELHA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHPEINJIDI__CTOR_OFFSET))(this);
	}

	::System::Void ANDKOHJDEEL(::Foundation::ViewObject::GenericGroupMemberOverrideContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GenericGroupMemberOverrideContext*))((::PBYTE)hIl2Cpp + HCHPEINJIDI_ANDKOHJDEEL_OFFSET))(this, JFOCNGJBBPF);
	}
};
