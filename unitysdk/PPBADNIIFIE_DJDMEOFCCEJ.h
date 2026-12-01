#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAFEGFNNNGP;
class CAFEGFNNNGP_DBPEPABGBFD;
class FILMLFHCAPK;

#define PPBADNIIFIE_DJDMEOFCCEJ_DBDIKBOGEAK_OFFSET UNITYSDK_OFFSET(0x1F96C330)
#define PPBADNIIFIE_DJDMEOFCCEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F96C320)

inline static constexpr unsigned int PPBADNIIFIE_DJDMEOFCCEJ_TypeDefinitionIndex = 79112;

class PPBADNIIFIE_DJDMEOFCCEJ : public ::System::Object
{
public:
	::FILMLFHCAPK* CDAAIFNAIMO; // 0x10
	::CAFEGFNNNGP_DBPEPABGBFD* CGIONCDMKDE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBADNIIFIE_DJDMEOFCCEJ__CTOR_OFFSET))(this);
	}

	::System::Void DBDIKBOGEAK(::CAFEGFNNNGP* FIPCNPJKEEB)
	{
		return ((::System::Void(*)(::PVOID, ::CAFEGFNNNGP*))((::PBYTE)hIl2Cpp + PPBADNIIFIE_DJDMEOFCCEJ_DBDIKBOGEAK_OFFSET))(this, FIPCNPJKEEB);
	}
};
