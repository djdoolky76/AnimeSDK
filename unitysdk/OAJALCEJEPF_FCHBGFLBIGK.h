#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OAJALCEJEPF_FCHBGFLBIGK_PAOEFJHPHAJ_OFFSET UNITYSDK_OFFSET(0x12065CE0)
#define OAJALCEJEPF_FCHBGFLBIGK__CTOR_OFFSET UNITYSDK_OFFSET(0x12065CD0)

inline static constexpr unsigned int OAJALCEJEPF_FCHBGFLBIGK_TypeDefinitionIndex = 87138;

class OAJALCEJEPF_FCHBGFLBIGK : public ::System::Object
{
public:
	::System::Action* AOKGFCOEGFG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJALCEJEPF_FCHBGFLBIGK__CTOR_OFFSET))(this);
	}

	::System::Void PAOEFJHPHAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAJALCEJEPF_FCHBGFLBIGK_PAOEFJHPHAJ_OFFSET))(this);
	}
};
