#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAJABBPDENF;
class CAJPOMFEFDH;
class LECKHCMDFIA;
namespace System { template <typename T> class Action_1; }

#define BAJABBPDENF_OGDIPFOAELF_MEKGJMAMFCO_OFFSET UNITYSDK_OFFSET(0x14C5E6D0)
#define BAJABBPDENF_OGDIPFOAELF_OMIKAFIGNHH_OFFSET UNITYSDK_OFFSET(0x14C5E750)
#define BAJABBPDENF_OGDIPFOAELF__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5E6C0)

inline static constexpr unsigned int BAJABBPDENF_OGDIPFOAELF_TypeDefinitionIndex = 81810;

class BAJABBPDENF_OGDIPFOAELF : public ::System::Object
{
public:
	::System::Action_1<::LECKHCMDFIA*>* FBOBPCBMJCP; // 0x10
	::BAJABBPDENF* FNBOEMNMCMG; // 0x18
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAJABBPDENF_OGDIPFOAELF__CTOR_OFFSET))(this);
	}

	::System::Void MEKGJMAMFCO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BAJABBPDENF_OGDIPFOAELF_MEKGJMAMFCO_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void OMIKAFIGNHH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BAJABBPDENF_OGDIPFOAELF_OMIKAFIGNHH_OFFSET))(this, CEJDBPLDPBK);
	}
};
