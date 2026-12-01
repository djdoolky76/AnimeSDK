#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KEBBOFGKMJP;
class NMMFODBIPFA;
namespace System { class Action; }

#define NMMFODBIPFA_PHPFHEHEHGP_CNJAFFLMNJE_OFFSET UNITYSDK_OFFSET(0x132E06E0)
#define NMMFODBIPFA_PHPFHEHEHGP_OFKHDIBKELG_OFFSET UNITYSDK_OFFSET(0x132E0470)
#define NMMFODBIPFA_PHPFHEHEHGP__CTOR_OFFSET UNITYSDK_OFFSET(0x132E0460)

inline static constexpr unsigned int NMMFODBIPFA_PHPFHEHEHGP_TypeDefinitionIndex = 60064;

class NMMFODBIPFA_PHPFHEHEHGP : public ::System::Object
{
public:
	::System::Action* JKFFJBIMIOP; // 0x10
	::NMMFODBIPFA* FNBOEMNMCMG; // 0x18
	::System::Action* FBOBPCBMJCP; // 0x20
	::System::Int32 POEGBGEFHLK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMMFODBIPFA_PHPFHEHEHGP__CTOR_OFFSET))(this);
	}

	::System::Void OFKHDIBKELG(::KEBBOFGKMJP* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::KEBBOFGKMJP*))((::PBYTE)hIl2Cpp + NMMFODBIPFA_PHPFHEHEHGP_OFKHDIBKELG_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void CNJAFFLMNJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMMFODBIPFA_PHPFHEHEHGP_CNJAFFLMNJE_OFFSET))(this);
	}
};
