#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class IACDMKFJNCH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IACDMKFJNCH_NAKEINOCKNP_DLHHDIDNIBK_OFFSET UNITYSDK_OFFSET(0x11B9AD60)
#define IACDMKFJNCH_NAKEINOCKNP_GOAGOPOOHHP_OFFSET UNITYSDK_OFFSET(0x11B9B090)
#define IACDMKFJNCH_NAKEINOCKNP__CTOR_OFFSET UNITYSDK_OFFSET(0x11B9AD50)

inline static constexpr unsigned int IACDMKFJNCH_NAKEINOCKNP_TypeDefinitionIndex = 53038;

class IACDMKFJNCH_NAKEINOCKNP : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*>* DKNPACKFMGM; // 0x18
	::System::Action* LACNGPIHBON; // 0x20
	::System::UInt32 GCICDCAHNGJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_NAKEINOCKNP__CTOR_OFFSET))(this);
	}

	::System::Void DLHHDIDNIBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_NAKEINOCKNP_DLHHDIDNIBK_OFFSET))(this);
	}

	::System::Void GOAGOPOOHHP(::System::Collections::Generic::List_1<::ANBNOOBJMOD*>* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_NAKEINOCKNP_GOAGOPOOHHP_OFFSET))(this, OOFOCBNMLHG);
	}
};
