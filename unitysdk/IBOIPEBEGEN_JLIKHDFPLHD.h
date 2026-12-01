#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OELFCPALBMI;

#define IBOIPEBEGEN_JLIKHDFPLHD_NFPDHNCFEEO_OFFSET UNITYSDK_OFFSET(0x16994070)
#define IBOIPEBEGEN_JLIKHDFPLHD__CTOR_OFFSET UNITYSDK_OFFSET(0x16994060)

inline static constexpr unsigned int IBOIPEBEGEN_JLIKHDFPLHD_TypeDefinitionIndex = 66557;

class IBOIPEBEGEN_JLIKHDFPLHD : public ::System::Object
{
public:
	::System::Int32 AHEDHBGOHIG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOIPEBEGEN_JLIKHDFPLHD__CTOR_OFFSET))(this);
	}

	::System::Boolean NFPDHNCFEEO(::OELFCPALBMI* BOHHPFLHGNP)
	{
		return ((::System::Boolean(*)(::PVOID, ::OELFCPALBMI*))((::PBYTE)hIl2Cpp + IBOIPEBEGEN_JLIKHDFPLHD_NFPDHNCFEEO_OFFSET))(this, BOHHPFLHGNP);
	}
};
