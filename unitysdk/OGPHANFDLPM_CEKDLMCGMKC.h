#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JMCDIGNKLBA;
class OGPHANFDLPM;
namespace System { class String; }

#define OGPHANFDLPM_CEKDLMCGMKC_AOOOMEDBLJD_OFFSET UNITYSDK_OFFSET(0x1D853FB0)
#define OGPHANFDLPM_CEKDLMCGMKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D853FA0)

inline static constexpr unsigned int OGPHANFDLPM_CEKDLMCGMKC_TypeDefinitionIndex = 76566;

class OGPHANFDLPM_CEKDLMCGMKC : public ::System::Object
{
public:
	::OGPHANFDLPM* FNBOEMNMCMG; // 0x10
	::JMCDIGNKLBA* CEOEOLOAHHE; // 0x18
	::System::String* NAFEIBHHENF; // 0x20
	::System::Int32 NMDGLDMIFFL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPHANFDLPM_CEKDLMCGMKC__CTOR_OFFSET))(this);
	}

	::System::Void AOOOMEDBLJD(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OGPHANFDLPM_CEKDLMCGMKC_AOOOMEDBLJD_OFFSET))(this, ADJAFAJECEH);
	}
};
