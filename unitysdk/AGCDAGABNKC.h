#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AGCDAGABNKC_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x18D84BB0)
#define AGCDAGABNKC__CTOR_OFFSET UNITYSDK_OFFSET(0x18D84BA0)

inline static constexpr unsigned int AGCDAGABNKC_TypeDefinitionIndex = 42243;

class AGCDAGABNKC : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + AGCDAGABNKC__CTOR_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void KIFOGJJDFGG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCDAGABNKC_KIFOGJJDFGG_OFFSET))(this);
	}
};
