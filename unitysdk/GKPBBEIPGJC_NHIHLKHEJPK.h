#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMCIGNNIIOA;
namespace System { class Action; }

#define GKPBBEIPGJC_NHIHLKHEJPK_AHOGAJHKNFF_OFFSET UNITYSDK_OFFSET(0x1A3C7F80)
#define GKPBBEIPGJC_NHIHLKHEJPK_DHOAOAIBGHC_OFFSET UNITYSDK_OFFSET(0x1A3C7F90)
#define GKPBBEIPGJC_NHIHLKHEJPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3C7F70)

inline static constexpr unsigned int GKPBBEIPGJC_NHIHLKHEJPK_TypeDefinitionIndex = 58247;

class GKPBBEIPGJC_NHIHLKHEJPK : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_NHIHLKHEJPK__CTOR_OFFSET))(this);
	}

	::System::Void AHOGAJHKNFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_NHIHLKHEJPK_AHOGAJHKNFF_OFFSET))(this);
	}

	::System::Void DHOAOAIBGHC(::AMCIGNNIIOA* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::AMCIGNNIIOA*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_NHIHLKHEJPK_DHOAOAIBGHC_OFFSET))(this, KGJJFADDCOI);
	}
};
