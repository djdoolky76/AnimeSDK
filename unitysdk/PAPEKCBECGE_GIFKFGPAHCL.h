#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMBLFBACAON;
class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PAPEKCBECGE_GIFKFGPAHCL_ALEFBEDNAFB_OFFSET UNITYSDK_OFFSET(0x165DC7A0)
#define PAPEKCBECGE_GIFKFGPAHCL_KPBGCEFJLKH_OFFSET UNITYSDK_OFFSET(0x165DC730)
#define PAPEKCBECGE_GIFKFGPAHCL__CTOR_OFFSET UNITYSDK_OFFSET(0x165DC720)

inline static constexpr unsigned int PAPEKCBECGE_GIFKFGPAHCL_TypeDefinitionIndex = 92003;

class PAPEKCBECGE_GIFKFGPAHCL : public ::System::Object
{
public:
	::System::Action_1<::BMBLFBACAON*>* FBOBPCBMJCP; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAPEKCBECGE_GIFKFGPAHCL__CTOR_OFFSET))(this);
	}

	::System::Void KPBGCEFJLKH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_GIFKFGPAHCL_KPBGCEFJLKH_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void ALEFBEDNAFB(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PAPEKCBECGE_GIFKFGPAHCL_ALEFBEDNAFB_OFFSET))(this, CEJDBPLDPBK);
	}
};
