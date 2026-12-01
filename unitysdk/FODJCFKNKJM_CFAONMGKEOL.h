#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FGNCHJOMPIK;
class FODJCFKNKJM;
class MKMNBLIPHGA;

#define FODJCFKNKJM_CFAONMGKEOL_IPPCALLLIFO_OFFSET UNITYSDK_OFFSET(0x1406AE90)
#define FODJCFKNKJM_CFAONMGKEOL__CTOR_OFFSET UNITYSDK_OFFSET(0x1406AE80)

inline static constexpr unsigned int FODJCFKNKJM_CFAONMGKEOL_TypeDefinitionIndex = 53527;

class FODJCFKNKJM_CFAONMGKEOL : public ::System::Object
{
public:
	::FODJCFKNKJM* FNBOEMNMCMG; // 0x10
	::FGNCHJOMPIK* COMDJIOAIAJ; // 0x18
	::Il2CppArray<::MKMNBLIPHGA*>* CFDHBEKBDME; // 0x20
	::FGNCHJOMPIK* LAPPJIHLDHK; // 0x28
	::System::Int32 IPIEMAAGEIH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FODJCFKNKJM_CFAONMGKEOL__CTOR_OFFSET))(this);
	}

	::System::Void IPPCALLLIFO(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FODJCFKNKJM_CFAONMGKEOL_IPPCALLLIFO_OFFSET))(this, ADJAFAJECEH);
	}
};
