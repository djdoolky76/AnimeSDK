#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHKBCHGALMA;
class IMJIEHHHKBO;
class JAGMJEGLBNO;
namespace System { class String; }

#define ECLLAGPHAHC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x206C6C40)
#define ECLLAGPHAHC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206C6BD0)
#define ECLLAGPHAHC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x206C6AE0)
#define ECLLAGPHAHC__CTOR_OFFSET UNITYSDK_OFFSET(0x206C69F0)

inline static constexpr unsigned int ECLLAGPHAHC_TypeDefinitionIndex = 29739;

class ECLLAGPHAHC : public ::System::Object
{
public:
	::GHKBCHGALMA* LNGEAACMLEP; // 0x10
	::IMJIEHHHKBO* FBNEMGNHFCG; // 0x18
	::JAGMJEGLBNO* OECMKIHHLPJ; // 0x20

	::System::Void _ctor(::System::String* IBJFIMDAHLF, ::JAGMJEGLBNO* BICMFABJHLH, ::GHKBCHGALMA* AJLFLODAIJL, ::IMJIEHHHKBO* BLMCPEDHAJN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::JAGMJEGLBNO*, ::GHKBCHGALMA*, ::IMJIEHHHKBO*))((::PBYTE)hIl2Cpp + ECLLAGPHAHC__CTOR_OFFSET))(this, IBJFIMDAHLF, BICMFABJHLH, AJLFLODAIJL, BLMCPEDHAJN);
	}

	::System::Void _ctor_1(::JAGMJEGLBNO* BICMFABJHLH, ::GHKBCHGALMA* AJLFLODAIJL, ::IMJIEHHHKBO* BLMCPEDHAJN)
	{
		return ((::System::Void(*)(::PVOID, ::JAGMJEGLBNO*, ::GHKBCHGALMA*, ::IMJIEHHHKBO*))((::PBYTE)hIl2Cpp + ECLLAGPHAHC__CTOR_1_OFFSET))(this, BICMFABJHLH, AJLFLODAIJL, BLMCPEDHAJN);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLLAGPHAHC_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLLAGPHAHC_BAFJFFOCDAC_OFFSET))(this);
	}
};
