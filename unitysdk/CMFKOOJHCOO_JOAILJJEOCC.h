#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define CMFKOOJHCOO_JOAILJJEOCC_DDMCKFIFPKG_OFFSET UNITYSDK_OFFSET(0x17636E20)
#define CMFKOOJHCOO_JOAILJJEOCC__CTOR_OFFSET UNITYSDK_OFFSET(0x17636E10)

inline static constexpr unsigned int CMFKOOJHCOO_JOAILJJEOCC_TypeDefinitionIndex = 89304;

class CMFKOOJHCOO_JOAILJJEOCC : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_JOAILJJEOCC__CTOR_OFFSET))(this);
	}

	::System::Void DDMCKFIFPKG(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_JOAILJJEOCC_DDMCKFIFPKG_OFFSET))(this, CEJDBPLDPBK);
	}
};
