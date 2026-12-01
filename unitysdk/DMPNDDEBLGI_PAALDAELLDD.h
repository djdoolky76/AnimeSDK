#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEFBGDKAOMI;

#define DMPNDDEBLGI_PAALDAELLDD_JIDMBMEFGHB_OFFSET UNITYSDK_OFFSET(0x16D211F0)
#define DMPNDDEBLGI_PAALDAELLDD__CTOR_OFFSET UNITYSDK_OFFSET(0x16D211E0)

inline static constexpr unsigned int DMPNDDEBLGI_PAALDAELLDD_TypeDefinitionIndex = 88409;

class DMPNDDEBLGI_PAALDAELLDD : public ::System::Object
{
public:
	::FEFBGDKAOMI* PGOHHIJFBPC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPNDDEBLGI_PAALDAELLDD__CTOR_OFFSET))(this);
	}

	::System::Boolean JIDMBMEFGHB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPNDDEBLGI_PAALDAELLDD_JIDMBMEFGHB_OFFSET))(this);
	}
};
