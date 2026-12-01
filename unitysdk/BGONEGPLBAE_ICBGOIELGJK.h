#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDBJFCGIGMA;
namespace System { class Action; }

#define BGONEGPLBAE_ICBGOIELGJK_LNGAIALOJPE_OFFSET UNITYSDK_OFFSET(0x1B55DEB0)
#define BGONEGPLBAE_ICBGOIELGJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B55DEA0)

inline static constexpr unsigned int BGONEGPLBAE_ICBGOIELGJK_TypeDefinitionIndex = 41460;

class BGONEGPLBAE_ICBGOIELGJK : public ::System::Object
{
public:
	::EDBJFCGIGMA* BELGENDNIIA; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGONEGPLBAE_ICBGOIELGJK__CTOR_OFFSET))(this);
	}

	::System::Void LNGAIALOJPE(::System::Boolean AMHDJPJFNDE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BGONEGPLBAE_ICBGOIELGJK_LNGAIALOJPE_OFFSET))(this, AMHDJPJFNDE);
	}
};
