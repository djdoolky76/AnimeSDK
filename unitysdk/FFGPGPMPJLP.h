#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FFGPGPMPJLP__CTOR_OFFSET UNITYSDK_OFFSET(0x217F0500)

inline static constexpr unsigned int FFGPGPMPJLP_TypeDefinitionIndex = 100686;

class FFGPGPMPJLP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFGPGPMPJLP__CTOR_OFFSET))(this);
	}
};
