#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LPFBGFHMKPO;
namespace System { class Action; }

#define LPFBGFHMKPO_GPAIAFCINFP_CIOOKOLDFGA_OFFSET UNITYSDK_OFFSET(0x16568DE0)
#define LPFBGFHMKPO_GPAIAFCINFP_FLGAJDLADLI_OFFSET UNITYSDK_OFFSET(0x16568650)
#define LPFBGFHMKPO_GPAIAFCINFP__CTOR_OFFSET UNITYSDK_OFFSET(0x16568640)

inline static constexpr unsigned int LPFBGFHMKPO_GPAIAFCINFP_TypeDefinitionIndex = 53517;

class LPFBGFHMKPO_GPAIAFCINFP : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::LPFBGFHMKPO* FNBOEMNMCMG; // 0x18
	::System::Boolean JKENMFBAADB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GPAIAFCINFP__CTOR_OFFSET))(this);
	}

	::System::Void FLGAJDLADLI(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GPAIAFCINFP_FLGAJDLADLI_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void CIOOKOLDFGA(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_GPAIAFCINFP_CIOOKOLDFGA_OFFSET))(this, BCEPDKEODDN);
	}
};
