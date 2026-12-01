#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace UnityEngine { class GameObject; }

#define IBNFLNHBEDN_OPPJGLFPOCI_KBPKJJDMKML_OFFSET UNITYSDK_OFFSET(0x166A7D50)
#define IBNFLNHBEDN_OPPJGLFPOCI__CTOR_OFFSET UNITYSDK_OFFSET(0x166A7D40)

inline static constexpr unsigned int IBNFLNHBEDN_OPPJGLFPOCI_TypeDefinitionIndex = 76163;

class IBNFLNHBEDN_OPPJGLFPOCI : public ::System::Object
{
public:
	::System::Action* CKJLHOFAOLN; // 0x10
	::UnityEngine::GameObject* GMMOMGHMCJI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_OPPJGLFPOCI__CTOR_OFFSET))(this);
	}

	::System::Void KBPKJJDMKML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBNFLNHBEDN_OPPJGLFPOCI_KBPKJJDMKML_OFFSET))(this);
	}
};
