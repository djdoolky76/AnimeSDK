#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GMCJOPADOOE;
namespace System { template <typename T> class Action_1; }

#define LFAEBHDBOEN_KMMIKBEFAOE__CTOR_OFFSET UNITYSDK_OFFSET(0x183C5AD0)

inline static constexpr unsigned int LFAEBHDBOEN_KMMIKBEFAOE_TypeDefinitionIndex = 45593;

class LFAEBHDBOEN_KMMIKBEFAOE : public ::System::Object
{
public:
	::GMCJOPADOOE* JKPKOLGAMFD; // 0x10
	::System::Action_1<::GMCJOPADOOE*>* AHNPJOCMLEI; // 0x18

	::System::Void _ctor(::GMCJOPADOOE* JKPKOLGAMFD, ::System::Action_1<::GMCJOPADOOE*>* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::GMCJOPADOOE*, ::System::Action_1<::GMCJOPADOOE*>*))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_KMMIKBEFAOE__CTOR_OFFSET))(this, JKPKOLGAMFD, AHNPJOCMLEI);
	}
};
