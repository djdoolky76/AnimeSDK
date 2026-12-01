#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class IBPFHHBICJA;
namespace System { template <typename T> class Action_1; }

#define IBPFHHBICJA_HGBDBCIBGAI_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0xD035640)
#define IBPFHHBICJA_HGBDBCIBGAI_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0xD0356F0)
#define IBPFHHBICJA_HGBDBCIBGAI__CTOR_OFFSET UNITYSDK_OFFSET(0xD035630)

inline static constexpr unsigned int IBPFHHBICJA_HGBDBCIBGAI_TypeDefinitionIndex = 81100;

class IBPFHHBICJA_HGBDBCIBGAI : public ::System::Object
{
public:
	::IBPFHHBICJA* FNBOEMNMCMG; // 0x10
	::EFOGHJBMEJN CBNMMLGEMKI; // 0x18
	::EFOGHJBMEJN HNNJPHOPONN; // 0x48
	::System::Action_1<::CAJPOMFEFDH*>* DKNPACKFMGM; // 0x78
	::System::Int32 HJPKOBANMIG; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPFHHBICJA_HGBDBCIBGAI__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IBPFHHBICJA_HGBDBCIBGAI_APNCIOJFPAP_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPFHHBICJA_HGBDBCIBGAI_ODLFGIMHFDH_OFFSET))(this);
	}
};
