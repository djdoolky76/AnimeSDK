#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class IACDMKFJNCH;
namespace System { template <typename T> class Action_1; }

#define IACDMKFJNCH_DJNLIHAFDIE_MDJHDLNGACK_OFFSET UNITYSDK_OFFSET(0x13C55A80)
#define IACDMKFJNCH_DJNLIHAFDIE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C55A70)

inline static constexpr unsigned int IACDMKFJNCH_DJNLIHAFDIE_TypeDefinitionIndex = 53023;

class IACDMKFJNCH_DJNLIHAFDIE : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* LACNGPIHBON; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18
	::ANBNOOBJMOD* FCHGCOHPANN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DJNLIHAFDIE__CTOR_OFFSET))(this);
	}

	::System::Void MDJHDLNGACK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_DJNLIHAFDIE_MDJHDLNGACK_OFFSET))(this);
	}
};
