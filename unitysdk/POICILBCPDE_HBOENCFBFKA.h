#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMJLECBLLFF_BCCJJJKEMFB.h"
#include "unitysdk/System/Object.h"

class DGHABFMIICF;
class POICILBCPDE;

#define POICILBCPDE_HBOENCFBFKA_IGOMMCECJDG_OFFSET UNITYSDK_OFFSET(0x1313AB60)
#define POICILBCPDE_HBOENCFBFKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1313AB50)

inline static constexpr unsigned int POICILBCPDE_HBOENCFBFKA_TypeDefinitionIndex = 90765;

class POICILBCPDE_HBOENCFBFKA : public ::System::Object
{
public:
	::POICILBCPDE* FNBOEMNMCMG; // 0x10
	::EMJLECBLLFF_BCCJJJKEMFB JJMEJPOHMKN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POICILBCPDE_HBOENCFBFKA__CTOR_OFFSET))(this);
	}

	::System::Boolean IGOMMCECJDG(::DGHABFMIICF* IBMCNDIFEPH)
	{
		return ((::System::Boolean(*)(::PVOID, ::DGHABFMIICF*))((::PBYTE)hIl2Cpp + POICILBCPDE_HBOENCFBFKA_IGOMMCECJDG_OFFSET))(this, IBMCNDIFEPH);
	}
};
