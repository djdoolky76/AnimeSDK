#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBAKCPPOCKF;
class JFAKPCDBODA;

#define OHNNNBAIANO_GMLCPFJCGFG_BBJLLLCPFAG_OFFSET UNITYSDK_OFFSET(0x19577160)
#define OHNNNBAIANO_GMLCPFJCGFG_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x19577260)
#define OHNNNBAIANO_GMLCPFJCGFG_GNOFNKNJOLE_OFFSET UNITYSDK_OFFSET(0x19577380)
#define OHNNNBAIANO_GMLCPFJCGFG__CTOR_OFFSET UNITYSDK_OFFSET(0x19577150)

inline static constexpr unsigned int OHNNNBAIANO_GMLCPFJCGFG_TypeDefinitionIndex = 42625;

class OHNNNBAIANO_GMLCPFJCGFG : public ::System::Object
{
public:
	::JFAKPCDBODA* EENBPCAIECE; // 0x10
	::GBAKCPPOCKF* PJGLHJOFKFA; // 0x18
	::System::Boolean HFGJAIIFNOM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNNNBAIANO_GMLCPFJCGFG__CTOR_OFFSET))(this);
	}

	::System::Void BBJLLLCPFAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNNNBAIANO_GMLCPFJCGFG_BBJLLLCPFAG_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA(::System::Boolean IMIBKAKAPAL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OHNNNBAIANO_GMLCPFJCGFG_EDBCNNNPDBA_OFFSET))(this, IMIBKAKAPAL);
	}

	::System::Void GNOFNKNJOLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNNNBAIANO_GMLCPFJCGFG_GNOFNKNJOLE_OFFSET))(this);
	}
};
