#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/FAFKPDIAJCI_ONBCBIBDKHL.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class BLLIFBLLKEG_IOHOHMHHEJM;

#define BLLIFBLLKEG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x13792A80)
#define BLLIFBLLKEG_EMLEDJPKFHG_OFFSET UNITYSDK_OFFSET(0x13792B10)
#define BLLIFBLLKEG_FFGBFHHANDD_OFFSET UNITYSDK_OFFSET(0x13792640)
#define BLLIFBLLKEG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x137920D0)
#define BLLIFBLLKEG_GFEPLMOKEEM_OFFSET UNITYSDK_OFFSET(0x13792350)
#define BLLIFBLLKEG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x137921A0)
#define BLLIFBLLKEG_HAJMAJJGFOE_OFFSET UNITYSDK_OFFSET(0x13792A20)
#define BLLIFBLLKEG_NFGECNLBOLP_OFFSET UNITYSDK_OFFSET(0x137926D0)
#define BLLIFBLLKEG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x13791EF0)
#define BLLIFBLLKEG__CCTOR_OFFSET UNITYSDK_OFFSET(0x13792120)
#define BLLIFBLLKEG__CTOR_OFFSET UNITYSDK_OFFSET(0x13791F90)

inline static constexpr unsigned int BLLIFBLLKEG_TypeDefinitionIndex = 64869;

class BLLIFBLLKEG : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x5A; // 0x0
	::BLLIFBLLKEG_IOHOHMHHEJM* MEEDGABMINL; // 0x48
	::UnityEngine::Vector3 IFBANAICBLO; // 0x50
	::UnityEngine::Vector3 ADIPFIACCOF; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLIFBLLKEG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLLIFBLLKEG__CCTOR_OFFSET))();
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLIFBLLKEG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLIFBLLKEG_GETCLASSID_OFFSET))(this);
	}

	static ::BLLIFBLLKEG* GNKOMIEMKDG()
	{
		return ((::BLLIFBLLKEG*(*)())((::PBYTE)hIl2Cpp + BLLIFBLLKEG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Boolean GFEPLMOKEEM(::UnityEngine::Vector3& COGGBLDAGGE, ::UnityEngine::Quaternion& GHIMOFIGMEJ, ::UnityEngine::Vector3& BLFMEPLAANP, ::UnityEngine::Quaternion& DKMJDKPDMCH)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + BLLIFBLLKEG_GFEPLMOKEEM_OFFSET))(this, COGGBLDAGGE, GHIMOFIGMEJ, BLFMEPLAANP, DKMJDKPDMCH);
	}

	::System::Void NFGECNLBOLP(::MoleMole::EntityHandle NHLEALLDKGE, ::System::Boolean EODNCGJBFPL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + BLLIFBLLKEG_NFGECNLBOLP_OFFSET))(this, NHLEALLDKGE, EODNCGJBFPL);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLIFBLLKEG_DIOHMLKHOHL_OFFSET))(this);
	}

	::FAFKPDIAJCI_ONBCBIBDKHL HAJMAJJGFOE()
	{
		return ((::FAFKPDIAJCI_ONBCBIBDKHL(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLIFBLLKEG_HAJMAJJGFOE_OFFSET))(this);
	}

	::MoleMole::EntityHandle FFGBFHHANDD()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLIFBLLKEG_FFGBFHHANDD_OFFSET))(this);
	}

	::System::Void EMLEDJPKFHG(::MoleMole::EntityHandle NHLEALLDKGE, ::FAFKPDIAJCI_ONBCBIBDKHL CJPCJMPEKDI, ::System::Boolean EODNCGJBFPL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::FAFKPDIAJCI_ONBCBIBDKHL, ::System::Boolean))((::PBYTE)hIl2Cpp + BLLIFBLLKEG_EMLEDJPKFHG_OFFSET))(this, NHLEALLDKGE, CJPCJMPEKDI, EODNCGJBFPL);
	}
};
