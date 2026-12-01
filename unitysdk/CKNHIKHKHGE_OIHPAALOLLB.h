#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKNHIKHKHGE_EBFBJKIACBA;
namespace System { class Exception; }

#define CKNHIKHKHGE_OIHPAALOLLB_EFJPOPLMEIJ_OFFSET UNITYSDK_OFFSET(0x1EEC5F20)
#define CKNHIKHKHGE_OIHPAALOLLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1EEC5F10)

inline static constexpr unsigned int CKNHIKHKHGE_OIHPAALOLLB_TypeDefinitionIndex = 8119;

class CKNHIKHKHGE_OIHPAALOLLB : public ::System::Object
{
public:
	::CKNHIKHKHGE_EBFBJKIACBA* PCKOJPOKLJO; // 0x10
	::System::Exception* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_OIHPAALOLLB__CTOR_OFFSET))(this);
	}

	::System::Void EFJPOPLMEIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_OIHPAALOLLB_EFJPOPLMEIJ_OFFSET))(this);
	}
};
