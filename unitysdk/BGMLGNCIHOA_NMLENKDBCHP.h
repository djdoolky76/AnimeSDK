#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MAGEMNPKIHD;
namespace System { template <typename T> class Action_1; }

#define BGMLGNCIHOA_NMLENKDBCHP_JGOHJCPEKAI_OFFSET UNITYSDK_OFFSET(0x1818EF80)
#define BGMLGNCIHOA_NMLENKDBCHP_JPHJNIPINNB_OFFSET UNITYSDK_OFFSET(0x1818EF10)
#define BGMLGNCIHOA_NMLENKDBCHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1818EF00)

inline static constexpr unsigned int BGMLGNCIHOA_NMLENKDBCHP_TypeDefinitionIndex = 79333;

class BGMLGNCIHOA_NMLENKDBCHP : public ::System::Object
{
public:
	::System::Action_1<::MAGEMNPKIHD*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NMLENKDBCHP__CTOR_OFFSET))(this);
	}

	::System::Void JPHJNIPINNB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NMLENKDBCHP_JPHJNIPINNB_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void JGOHJCPEKAI(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NMLENKDBCHP_JGOHJCPEKAI_OFFSET))(this, KGJJFADDCOI);
	}
};
