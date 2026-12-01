#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKNHIKHKHGE_ANJALKPHJBO;
class HBDFBAAJOJC;

#define CKNHIKHKHGE_GFBFNKOIAAP_EHJBGMJBMHE_OFFSET UNITYSDK_OFFSET(0x1F196D40)
#define CKNHIKHKHGE_GFBFNKOIAAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1F196D30)

inline static constexpr unsigned int CKNHIKHKHGE_GFBFNKOIAAP_TypeDefinitionIndex = 8123;

class CKNHIKHKHGE_GFBFNKOIAAP : public ::System::Object
{
public:
	::CKNHIKHKHGE_ANJALKPHJBO* FKJKLFMLNDC; // 0x10
	::HBDFBAAJOJC* KBHDKLKEMOO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_GFBFNKOIAAP__CTOR_OFFSET))(this);
	}

	::System::Void EHJBGMJBMHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_GFBFNKOIAAP_EHJBGMJBMHE_OFFSET))(this);
	}
};
