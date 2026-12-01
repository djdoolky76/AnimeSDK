#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LCPLAMCABAJ;
class NEHLNMAHOPM;
namespace System { class Action; }

#define LCPLAMCABAJ_NJFKOFJHBGD_GDIHCLLLLKA_OFFSET UNITYSDK_OFFSET(0x18C33B50)
#define LCPLAMCABAJ_NJFKOFJHBGD__CTOR_OFFSET UNITYSDK_OFFSET(0x18C33B40)

inline static constexpr unsigned int LCPLAMCABAJ_NJFKOFJHBGD_TypeDefinitionIndex = 14372;

class LCPLAMCABAJ_NJFKOFJHBGD : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::NEHLNMAHOPM* DCBKODBLKJL; // 0x18
	::LCPLAMCABAJ* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPLAMCABAJ_NJFKOFJHBGD__CTOR_OFFSET))(this);
	}

	::System::Void GDIHCLLLLKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPLAMCABAJ_NJFKOFJHBGD_GDIHCLLLLKA_OFFSET))(this);
	}
};
