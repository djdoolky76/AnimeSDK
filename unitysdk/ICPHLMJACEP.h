#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLGDAGNCMGB.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class DIEIPDIKCHK;
class FAFKPDIAJCI;
class MIBGMJEIHOM;
class NPMDJLIFFLE;
namespace MoleMole { class MonoFollowJointMoveElement; }

#define ICPHLMJACEP_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x18A28C50)
#define ICPHLMJACEP_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x18A28D60)
#define ICPHLMJACEP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18A28CE0)
#define ICPHLMJACEP__CTOR_OFFSET UNITYSDK_OFFSET(0x18A28C40)

inline static constexpr unsigned int ICPHLMJACEP_TypeDefinitionIndex = 66082;

class ICPHLMJACEP : public ::System::Object
{
public:
	::MIBGMJEIHOM* FIBMBDJOIJL; // 0x10
	::NPMDJLIFFLE* OFBIHBJCLGD; // 0x18
	::DIEIPDIKCHK* PIBHLGONJNE; // 0x20
	::FAFKPDIAJCI* CEDDIIEOFMB; // 0x28
	::MoleMole::MonoFollowJointMoveElement* KOJGNIHELIG; // 0x30
	::System::Int32 MDOFOIDLCBM; // 0x38
	::UnityEngine::Quaternion NMAHCELGFPE; // 0x3C
	::System::Int32 MGKAEIKOABF; // 0x4C
	::System::UInt32 HJCGMCBJIIM; // 0x50
	::KLGDAGNCMGB LNCFIFNJJKI; // 0x54
	::System::Boolean ACAGPICPAOL; // 0x74
	::System::Boolean HNLLEFFKABM; // 0x75
	::System::Boolean BJAIOLCCGGM; // 0x76

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPHLMJACEP__CTOR_OFFSET))(this);
	}

	static ::ICPHLMJACEP* FMPEKGHEDAM()
	{
		return ((::ICPHLMJACEP*(*)())((::PBYTE)hIl2Cpp + ICPHLMJACEP_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPHLMJACEP_OCBKAGJIFII_OFFSET))(this);
	}

	static ::System::Void FOLMBAAKEGP(::ICPHLMJACEP* EHLAHINFIOF)
	{
		return ((::System::Void(*)(::ICPHLMJACEP*))((::PBYTE)hIl2Cpp + ICPHLMJACEP_FOLMBAAKEGP_OFFSET))(EHLAHINFIOF);
	}
};
