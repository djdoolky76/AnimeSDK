#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAJEJIMFOHP;

#define POLNPGDIIPN_BKIPGBPCKGK_FEMHFCDNGNH_OFFSET UNITYSDK_OFFSET(0x1DEF0560)
#define POLNPGDIIPN_BKIPGBPCKGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF0550)

inline static constexpr unsigned int POLNPGDIIPN_BKIPGBPCKGK_TypeDefinitionIndex = 86607;

class POLNPGDIIPN_BKIPGBPCKGK : public ::System::Object
{
public:
	::System::Int32 ODHOEIBPNKI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_BKIPGBPCKGK__CTOR_OFFSET))(this);
	}

	::System::Boolean FEMHFCDNGNH(::BAJEJIMFOHP* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::BAJEJIMFOHP*))((::PBYTE)hIl2Cpp + POLNPGDIIPN_BKIPGBPCKGK_FEMHFCDNGNH_OFFSET))(this, CLNKAKKJGIA);
	}
};
