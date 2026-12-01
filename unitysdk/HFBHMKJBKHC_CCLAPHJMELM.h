#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HFBHMKJBKHC_CCLAPHJMELM_HBKBGIAEPAP_OFFSET UNITYSDK_OFFSET(0x17E43630)
#define HFBHMKJBKHC_CCLAPHJMELM__CTOR_OFFSET UNITYSDK_OFFSET(0x17E43620)

inline static constexpr unsigned int HFBHMKJBKHC_CCLAPHJMELM_TypeDefinitionIndex = 59643;

class HFBHMKJBKHC_CCLAPHJMELM : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_CCLAPHJMELM__CTOR_OFFSET))(this);
	}

	::System::Void HBKBGIAEPAP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_CCLAPHJMELM_HBKBGIAEPAP_OFFSET))(this, OOFOCBNMLHG);
	}
};
