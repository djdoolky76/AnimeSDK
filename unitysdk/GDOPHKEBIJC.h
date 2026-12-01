#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GDOPHKEBIJC_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x1389FC40)
#define GDOPHKEBIJC_MBKPKDLDJAJ_OFFSET UNITYSDK_OFFSET(0x1389FCA0)
#define GDOPHKEBIJC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1389FD70)
#define GDOPHKEBIJC_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x1389FC00)
#define GDOPHKEBIJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1389FDC0)

inline static constexpr unsigned int GDOPHKEBIJC_TypeDefinitionIndex = 92686;

class GDOPHKEBIJC : public ::System::Object
{
public:
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOPHKEBIJC__CTOR_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOPHKEBIJC_PFNHGPFCJCD_OFFSET))(this);
	}

	::UnityEngine::Vector3 JNAMGHCJDAL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOPHKEBIJC_JNAMGHCJDAL_OFFSET))(this);
	}

	::System::Void MBKPKDLDJAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOPHKEBIJC_MBKPKDLDJAJ_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDOPHKEBIJC_OCBKAGJIFII_OFFSET))(this);
	}
};
