#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/System/Object.h"

#define JNBICEMGEBI_CCEEGPINPNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3E65D0)

inline static constexpr unsigned int JNBICEMGEBI_CCEEGPINPNN_TypeDefinitionIndex = 85771;

class JNBICEMGEBI_CCEEGPINPNN : public ::System::Object
{
public:
	::GGDFJOBIIIC PPPEGCOHFCD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_CCEEGPINPNN__CTOR_OFFSET))(this);
	}
};
