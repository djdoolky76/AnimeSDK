#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHBJEHIHDMG.h"
#include "unitysdk/System/Object.h"

class IHJEBKEDENF;
namespace System { class String; }

#define NNDPJDGKJIE_HJBMODCMNOJ_OFFSET UNITYSDK_OFFSET(0x1FC88C50)
#define NNDPJDGKJIE_IKEEMIIOPCA_OFFSET UNITYSDK_OFFSET(0x1FC6F290)
#define NNDPJDGKJIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7D360)

inline static constexpr unsigned int NNDPJDGKJIE_TypeDefinitionIndex = 34952;

class NNDPJDGKJIE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNDPJDGKJIE__CTOR_OFFSET))(this);
	}

	::IHJEBKEDENF* IKEEMIIOPCA(::System::String* PNMFOKAHPHG, ::PHBJEHIHDMG NGAIGHJHEMH)
	{
		return ((::IHJEBKEDENF*(*)(::PVOID, ::System::String*, ::PHBJEHIHDMG))((::PBYTE)hIl2Cpp + NNDPJDGKJIE_IKEEMIIOPCA_OFFSET))(this, PNMFOKAHPHG, NGAIGHJHEMH);
	}

	::System::Boolean HJBMODCMNOJ(::System::String* PNMFOKAHPHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NNDPJDGKJIE_HJBMODCMNOJ_OFFSET))(this, PNMFOKAHPHG);
	}
};
