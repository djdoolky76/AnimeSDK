#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;

#define HGCKLFBKPEO_HDBADJGEDOH_GNGECKBGGIP_OFFSET UNITYSDK_OFFSET(0x13CEF3D0)
#define HGCKLFBKPEO_HDBADJGEDOH__CTOR_OFFSET UNITYSDK_OFFSET(0x13CEF3C0)

inline static constexpr unsigned int HGCKLFBKPEO_HDBADJGEDOH_TypeDefinitionIndex = 45327;

class HGCKLFBKPEO_HDBADJGEDOH : public ::System::Object
{
public:
	::System::UInt32 AAGKNNBLPJL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCKLFBKPEO_HDBADJGEDOH__CTOR_OFFSET))(this);
	}

	::System::Boolean GNGECKBGGIP(::KGDNMHCGGNF* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + HGCKLFBKPEO_HDBADJGEDOH_GNGECKBGGIP_OFFSET))(this, FLECECGLAEC);
	}
};
