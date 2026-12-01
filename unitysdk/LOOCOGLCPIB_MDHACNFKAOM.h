#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOOCOGLCPIB;
namespace System { class String; }

#define LOOCOGLCPIB_MDHACNFKAOM_CAJDIGLFNAB_OFFSET UNITYSDK_OFFSET(0x183E61B0)
#define LOOCOGLCPIB_MDHACNFKAOM_JDOIDHPENCD_OFFSET UNITYSDK_OFFSET(0x183E6870)
#define LOOCOGLCPIB_MDHACNFKAOM__CTOR_OFFSET UNITYSDK_OFFSET(0x183E61A0)

inline static constexpr unsigned int LOOCOGLCPIB_MDHACNFKAOM_TypeDefinitionIndex = 76870;

class LOOCOGLCPIB_MDHACNFKAOM : public ::System::Object
{
public:
	::LOOCOGLCPIB* FNBOEMNMCMG; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOCOGLCPIB_MDHACNFKAOM__CTOR_OFFSET))(this);
	}

	::System::String* CAJDIGLFNAB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOCOGLCPIB_MDHACNFKAOM_CAJDIGLFNAB_OFFSET))(this);
	}

	::System::String* JDOIDHPENCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOCOGLCPIB_MDHACNFKAOM_JDOIDHPENCD_OFFSET))(this);
	}
};
