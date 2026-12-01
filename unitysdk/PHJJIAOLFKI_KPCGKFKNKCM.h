#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KCIMPFIGLDM;

#define PHJJIAOLFKI_KPCGKFKNKCM_HIIBBJJOBPL_OFFSET UNITYSDK_OFFSET(0x165FDCF0)
#define PHJJIAOLFKI_KPCGKFKNKCM__CTOR_OFFSET UNITYSDK_OFFSET(0x165FDCE0)

inline static constexpr unsigned int PHJJIAOLFKI_KPCGKFKNKCM_TypeDefinitionIndex = 64172;

class PHJJIAOLFKI_KPCGKFKNKCM : public ::System::Object
{
public:
	::System::Int32 NENCHJKNNAA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_KPCGKFKNKCM__CTOR_OFFSET))(this);
	}

	::System::Boolean HIIBBJJOBPL(::KCIMPFIGLDM* MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::PVOID, ::KCIMPFIGLDM*))((::PBYTE)hIl2Cpp + PHJJIAOLFKI_KPCGKFKNKCM_HIIBBJJOBPL_OFFSET))(this, MGGDCJKMBEP);
	}
};
