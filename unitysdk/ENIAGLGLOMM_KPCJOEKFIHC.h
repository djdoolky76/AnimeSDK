#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KGGMHEAKABP;
namespace System { class Action; }

#define ENIAGLGLOMM_KPCJOEKFIHC_FHBNFJDEFML_OFFSET UNITYSDK_OFFSET(0x16224D50)
#define ENIAGLGLOMM_KPCJOEKFIHC__CTOR_OFFSET UNITYSDK_OFFSET(0x16224D40)

inline static constexpr unsigned int ENIAGLGLOMM_KPCJOEKFIHC_TypeDefinitionIndex = 74258;

class ENIAGLGLOMM_KPCJOEKFIHC : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::KGGMHEAKABP* KGMDNMEJOKP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_KPCJOEKFIHC__CTOR_OFFSET))(this);
	}

	::System::Void FHBNFJDEFML(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_KPCJOEKFIHC_FHBNFJDEFML_OFFSET))(this, CEJDBPLDPBK);
	}
};
