#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KJKOHJBAPFE;

#define IANFJIKGDDN_CREATEEFFECTEXPRESSIONCONFIG_OFFSET UNITYSDK_OFFSET(0x165814B0)
#define IANFJIKGDDN__CTOR_OFFSET UNITYSDK_OFFSET(0x16581520)

inline static constexpr unsigned int IANFJIKGDDN_TypeDefinitionIndex = 69817;

class IANFJIKGDDN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IANFJIKGDDN__CTOR_OFFSET))(this);
	}

	::KJKOHJBAPFE* CreateEffectExpressionConfig()
	{
		return ((::KJKOHJBAPFE*(*)(::PVOID))((::PBYTE)hIl2Cpp + IANFJIKGDDN_CREATEEFFECTEXPRESSIONCONFIG_OFFSET))(this);
	}
};
