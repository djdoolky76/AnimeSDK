#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class IACDMKFJNCH;
namespace System { template <typename T> class Action_1; }

#define IACDMKFJNCH_CDCDENMDKAG_HCIBDFEMBOH_OFFSET UNITYSDK_OFFSET(0x11B9A3D0)
#define IACDMKFJNCH_CDCDENMDKAG__CTOR_OFFSET UNITYSDK_OFFSET(0x11B9A3C0)

inline static constexpr unsigned int IACDMKFJNCH_CDCDENMDKAG_TypeDefinitionIndex = 53005;

class IACDMKFJNCH_CDCDENMDKAG : public ::System::Object
{
public:
	::ANBNOOBJMOD* FCHGCOHPANN; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18
	::System::Action_1<::System::Boolean>* LACNGPIHBON; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_CDCDENMDKAG__CTOR_OFFSET))(this);
	}

	::System::Void HCIBDFEMBOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_CDCDENMDKAG_HCIBDFEMBOH_OFFSET))(this);
	}
};
