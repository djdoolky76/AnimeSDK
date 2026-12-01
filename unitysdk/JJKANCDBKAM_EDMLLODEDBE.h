#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class APDDPDPMBBM;

#define JJKANCDBKAM_EDMLLODEDBE_AANPGNCKHJP_OFFSET UNITYSDK_OFFSET(0x163D4A60)
#define JJKANCDBKAM_EDMLLODEDBE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x163D4A10)
#define JJKANCDBKAM_EDMLLODEDBE__CTOR_OFFSET UNITYSDK_OFFSET(0x163CB030)

inline static constexpr unsigned int JJKANCDBKAM_EDMLLODEDBE_TypeDefinitionIndex = 77755;

class JJKANCDBKAM_EDMLLODEDBE : public ::System::Object
{
public:
	::APDDPDPMBBM* HDCPJFJMDCN; // 0x10
	::System::Int32 HDBKAIKGODP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_EDMLLODEDBE__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_EDMLLODEDBE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void AANPGNCKHJP(::APDDPDPMBBM* FCHGCOHPANN, ::System::Int32 KNMLPAMEGLB)
	{
		return ((::System::Void(*)(::PVOID, ::APDDPDPMBBM*, ::System::Int32))((::PBYTE)hIl2Cpp + JJKANCDBKAM_EDMLLODEDBE_AANPGNCKHJP_OFFSET))(this, FCHGCOHPANN, KNMLPAMEGLB);
	}
};
