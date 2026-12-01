#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class ENIAGLGLOMM;
namespace System { class Action; }

#define ENIAGLGLOMM_FDJKPDMJHGD_NHFGGNHKGPJ_OFFSET UNITYSDK_OFFSET(0x156E6390)
#define ENIAGLGLOMM_FDJKPDMJHGD__CTOR_OFFSET UNITYSDK_OFFSET(0x156E6380)

inline static constexpr unsigned int ENIAGLGLOMM_FDJKPDMJHGD_TypeDefinitionIndex = 74262;

class ENIAGLGLOMM_FDJKPDMJHGD : public ::System::Object
{
public:
	::ENIAGLGLOMM* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::System::Boolean MONCHGMGEEA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_FDJKPDMJHGD__CTOR_OFFSET))(this);
	}

	::System::Void NHFGGNHKGPJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_FDJKPDMJHGD_NHFGGNHKGPJ_OFFSET))(this, CEJDBPLDPBK);
	}
};
