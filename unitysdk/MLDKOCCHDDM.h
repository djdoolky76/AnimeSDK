#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBLLBMEOBHD.h"
#include "unitysdk/MPDBIIIFILC.h"

class MFMJJPPCBLI;

#define MLDKOCCHDDM__CCTOR_OFFSET UNITYSDK_OFFSET(0x149811B0)
#define MLDKOCCHDDM__CTOR_OFFSET UNITYSDK_OFFSET(0x149811A0)

inline static constexpr unsigned int MLDKOCCHDDM_TypeDefinitionIndex = 13623;

class MLDKOCCHDDM : public ::DBLLBMEOBHD
{
public:
	static ::System::Int32* StaticGet_KEJHCEGELLL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MLDKOCCHDDM_TypeDefinitionIndex)->GetStaticField(0x3EE0);
	}

	::System::Void _ctor(::MPDBIIIFILC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MPDBIIIFILC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MLDKOCCHDDM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLDKOCCHDDM__CCTOR_OFFSET))();
	}
};
