#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define FBCFECFAODP__CTOR_OFFSET UNITYSDK_OFFSET(0x154E1730)

inline static constexpr unsigned int FBCFECFAODP_TypeDefinitionIndex = 50084;

class FBCFECFAODP : public ::System::Attribute
{
public:
	::System::String* FHFJJPFPKIJ; // 0x10
	::System::String* FFFGOBDNKFL; // 0x18
	::System::Int32 FHJEBILNMCP; // 0x20
	::System::Int32 GHPPFDDKPJO; // 0x24
	::System::Boolean MDLJKKIBLCF; // 0x28
	::System::Boolean DJEJPFBEMLP; // 0x29
	::System::Boolean COHJIMIILCH; // 0x2A
	::System::Boolean GAENDEHKBFG; // 0x2B
	::System::Boolean MCGDBLDFHPA; // 0x2C
	::System::Boolean IGNJMDHPIAC; // 0x2D
	::System::Boolean NCOPFNBFKMA; // 0x2E
	::System::Boolean NCJKOMNINDB; // 0x2F
	::System::Boolean IFGDALLOGBF; // 0x30
	::System::Boolean NKHGIGEIHKF; // 0x31
	::System::Boolean IDKOOKADIGM; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 COPOCNAAFCP; // 0x34

	::System::Void _ctor(::System::String* LDGEBBBHPEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FBCFECFAODP__CTOR_OFFSET))(this, LDGEBBBHPEA);
	}
};
