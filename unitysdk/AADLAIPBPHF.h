#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define AADLAIPBPHF_BPNICNJPNGI_OFFSET UNITYSDK_OFFSET(0x1468DA60)
#define AADLAIPBPHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1468DA50)

inline static constexpr unsigned int AADLAIPBPHF_TypeDefinitionIndex = 65030;

class AADLAIPBPHF : public ::System::Attribute
{
public:
	::System::String* _PJLKDDLGDHM_k__BackingField; // 0x10

	::System::Void _ctor(::System::String* ONPGPKPJNJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AADLAIPBPHF__CTOR_OFFSET))(this, ONPGPKPJNJO);
	}

	::System::String* BPNICNJPNGI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AADLAIPBPHF_BPNICNJPNGI_OFFSET))(this);
	}
};
