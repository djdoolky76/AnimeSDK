#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HFBHMKJBKHC;
namespace System { class Action; }

#define HFBHMKJBKHC_JGEGHKBIEPK_LALAIDLIIMH_OFFSET UNITYSDK_OFFSET(0x1C704770)
#define HFBHMKJBKHC_JGEGHKBIEPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C704760)

inline static constexpr unsigned int HFBHMKJBKHC_JGEGHKBIEPK_TypeDefinitionIndex = 59647;

class HFBHMKJBKHC_JGEGHKBIEPK : public ::System::Object
{
public:
	::HFBHMKJBKHC* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_JGEGHKBIEPK__CTOR_OFFSET))(this);
	}

	::System::Void LALAIDLIIMH(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_JGEGHKBIEPK_LALAIDLIIMH_OFFSET))(this, OOFOCBNMLHG);
	}
};
