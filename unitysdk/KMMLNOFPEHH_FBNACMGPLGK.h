#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KMMLNOFPEHH;
class NCKJIGLPMOH;
namespace System { template <typename T> class Action_1; }

#define KMMLNOFPEHH_FBNACMGPLGK_AMCECINOBAM_OFFSET UNITYSDK_OFFSET(0x19746740)
#define KMMLNOFPEHH_FBNACMGPLGK__CTOR_OFFSET UNITYSDK_OFFSET(0x19746730)

inline static constexpr unsigned int KMMLNOFPEHH_FBNACMGPLGK_TypeDefinitionIndex = 62171;

class KMMLNOFPEHH_FBNACMGPLGK : public ::System::Object
{
public:
	::System::Action_1<::NCKJIGLPMOH*>* IJAGKFKCCCF; // 0x10
	::NCKJIGLPMOH* GGLLCCFPOIF; // 0x18
	::KMMLNOFPEHH* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMLNOFPEHH_FBNACMGPLGK__CTOR_OFFSET))(this);
	}

	::System::Void AMCECINOBAM(::NCKJIGLPMOH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::NCKJIGLPMOH*))((::PBYTE)hIl2Cpp + KMMLNOFPEHH_FBNACMGPLGK_AMCECINOBAM_OFFSET))(this, OOFOCBNMLHG);
	}
};
