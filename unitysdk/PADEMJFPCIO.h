#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;

#define PADEMJFPCIO_CGHFENDCDIP_OFFSET UNITYSDK_OFFSET(0x17A4F820)
#define PADEMJFPCIO_PPCBJGIDMFK_OFFSET UNITYSDK_OFFSET(0x17A4F9B0)
#define PADEMJFPCIO_PPCOMKCACEF_OFFSET UNITYSDK_OFFSET(0x17A4FA60)

inline static constexpr unsigned int PADEMJFPCIO_TypeDefinitionIndex = 55377;

class PADEMJFPCIO : public ::System::Object
{
public:
	static ::System::Void CGHFENDCDIP(::EHKAKHCIPKA* KDMDPEPOECP, ::EHKAKHCIPKA* MGKNLEIEKNL, ::System::Boolean ABDINAKLDLM)
	{
		return ((::System::Void(*)(::EHKAKHCIPKA*, ::EHKAKHCIPKA*, ::System::Boolean))((::PBYTE)hIl2Cpp + PADEMJFPCIO_CGHFENDCDIP_OFFSET))(KDMDPEPOECP, MGKNLEIEKNL, ABDINAKLDLM);
	}

	static ::System::Boolean PPCBJGIDMFK(::EHKAKHCIPKA* EHCLJOPEKGI)
	{
		return ((::System::Boolean(*)(::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + PADEMJFPCIO_PPCBJGIDMFK_OFFSET))(EHCLJOPEKGI);
	}

	static ::System::Void PPCOMKCACEF(::EHKAKHCIPKA* KDMDPEPOECP)
	{
		return ((::System::Void(*)(::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + PADEMJFPCIO_PPCOMKCACEF_OFFSET))(KDMDPEPOECP);
	}
};
