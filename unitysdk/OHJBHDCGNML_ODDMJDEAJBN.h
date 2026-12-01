#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIEALELKABP.h"

class NOGFBINPFMK;
class OHJBHDCGNML;
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define OHJBHDCGNML_ODDMJDEAJBN_DAPIFMNNFGB_OFFSET UNITYSDK_OFFSET(0x116B25F0)
#define OHJBHDCGNML_ODDMJDEAJBN_IHOBEBMIFPI_OFFSET UNITYSDK_OFFSET(0x116B22A0)
#define OHJBHDCGNML_ODDMJDEAJBN_NBIMLOAJFDB_OFFSET UNITYSDK_OFFSET(0x116B2600)
#define OHJBHDCGNML_ODDMJDEAJBN__CTOR_OFFSET UNITYSDK_OFFSET(0x116B1E00)

inline static constexpr unsigned int OHJBHDCGNML_ODDMJDEAJBN_TypeDefinitionIndex = 46696;

class OHJBHDCGNML_ODDMJDEAJBN : public ::System::Object
{
public:
	::OHJBHDCGNML* FNBOEMNMCMG; // 0x10
	::System::Action* OEELCNEIGOH; // 0x18
	::System::Action_3<::NOGFBINPFMK*, ::System::Single, ::System::Single>* FBOBPCBMJCP; // 0x20
	::System::Action* FCNLEICKJJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJBHDCGNML_ODDMJDEAJBN__CTOR_OFFSET))(this);
	}

	::System::Void IHOBEBMIFPI(::BIEALELKABP ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + OHJBHDCGNML_ODDMJDEAJBN_IHOBEBMIFPI_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void DAPIFMNNFGB(::NOGFBINPFMK* GOPGFMPGLAA, ::System::Single MHPFMEMMLOO, ::System::Single FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::NOGFBINPFMK*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OHJBHDCGNML_ODDMJDEAJBN_DAPIFMNNFGB_OFFSET))(this, GOPGFMPGLAA, MHPFMEMMLOO, FMFNCMCILOL);
	}

	::System::Void NBIMLOAJFDB(::BIEALELKABP ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + OHJBHDCGNML_ODDMJDEAJBN_NBIMLOAJFDB_OFFSET))(this, ONFHHJELJBN);
	}
};
