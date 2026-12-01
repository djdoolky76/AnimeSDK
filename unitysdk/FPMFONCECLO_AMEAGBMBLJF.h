#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LEDDMKEFIMM;
namespace System { class String; }

#define FPMFONCECLO_AMEAGBMBLJF_KEAJOCBPMDE_OFFSET UNITYSDK_OFFSET(0x198882F0)
#define FPMFONCECLO_AMEAGBMBLJF__CTOR_OFFSET UNITYSDK_OFFSET(0x198882E0)

inline static constexpr unsigned int FPMFONCECLO_AMEAGBMBLJF_TypeDefinitionIndex = 86349;

class FPMFONCECLO_AMEAGBMBLJF : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPMFONCECLO_AMEAGBMBLJF__CTOR_OFFSET))(this);
	}

	::LEDDMKEFIMM* KEAJOCBPMDE(::System::String* KAMCFBCHGHE)
	{
		return ((::LEDDMKEFIMM*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FPMFONCECLO_AMEAGBMBLJF_KEAJOCBPMDE_OFFSET))(this, KAMCFBCHGHE);
	}
};
