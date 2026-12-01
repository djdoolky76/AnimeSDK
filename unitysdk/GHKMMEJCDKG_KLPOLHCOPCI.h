#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHKMMEJCDKG;
namespace System { class String; }

#define GHKMMEJCDKG_KLPOLHCOPCI_MLOOGHHBAGJ_OFFSET UNITYSDK_OFFSET(0x13B8F7A0)
#define GHKMMEJCDKG_KLPOLHCOPCI__CTOR_OFFSET UNITYSDK_OFFSET(0x13B8F790)

inline static constexpr unsigned int GHKMMEJCDKG_KLPOLHCOPCI_TypeDefinitionIndex = 55993;

class GHKMMEJCDKG_KLPOLHCOPCI : public ::System::Object
{
public:
	::GHKMMEJCDKG* FNBOEMNMCMG; // 0x10
	::System::Int32 DOJEENOOBFN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKMMEJCDKG_KLPOLHCOPCI__CTOR_OFFSET))(this);
	}

	::System::String* MLOOGHHBAGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHKMMEJCDKG_KLPOLHCOPCI_MLOOGHHBAGJ_OFFSET))(this);
	}
};
