#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCMANOCBONF.h"
#include "unitysdk/JAHJFHEFFJG.h"
#include "unitysdk/MoleMole/Config/DirectionPlayerOnKey.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/MoleMole/PlayerOnViewState.h"

class OGGKDMPGJAM;
namespace MoleMole::Config { class ConfigChessSkin; }
namespace MoleMole::Config { class ConfigHollowChessboard; }
namespace Nap::NapECS { class EcsEntity; }
namespace System { class Action; }
namespace System { class String; }

#define IGAHIFNBIPP_BMBMNFFOIAE_OFFSET UNITYSDK_OFFSET(0x1699DC60)
#define IGAHIFNBIPP_BPOKGKDLIIC_OFFSET UNITYSDK_OFFSET(0x1699DB90)
#define IGAHIFNBIPP_DFDEKBKGLIA_OFFSET UNITYSDK_OFFSET(0x1699DB30)
#define IGAHIFNBIPP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1699DC70)
#define IGAHIFNBIPP_EMNMJKANHDP_OFFSET UNITYSDK_OFFSET(0x1699DD00)
#define IGAHIFNBIPP_FHPJNEBHHNK_OFFSET UNITYSDK_OFFSET(0x1699DC50)
#define IGAHIFNBIPP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1699D660)
#define IGAHIFNBIPP_GKFPAMMBMJI_OFFSET UNITYSDK_OFFSET(0x1699D9C0)
#define IGAHIFNBIPP_GLGIBMOAEMI_OFFSET UNITYSDK_OFFSET(0x1699DA80)
#define IGAHIFNBIPP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1699DA90)
#define IGAHIFNBIPP_GOFCCMEJDJM_OFFSET UNITYSDK_OFFSET(0x1699D7F0)
#define IGAHIFNBIPP_HCMGFKKOEIO_OFFSET UNITYSDK_OFFSET(0x1699DBB0)
#define IGAHIFNBIPP_JCADGANDGHL_OFFSET UNITYSDK_OFFSET(0x1699DB10)
#define IGAHIFNBIPP_MKBPHLKHLKC_OFFSET UNITYSDK_OFFSET(0x1699DB80)
#define IGAHIFNBIPP_MNCGKPIIEME_OFFSET UNITYSDK_OFFSET(0x1699DBA0)
#define IGAHIFNBIPP_NGMBIHFOMPB_OFFSET UNITYSDK_OFFSET(0x1699DB70)
#define IGAHIFNBIPP_NIOBFNEBPIK_OFFSET UNITYSDK_OFFSET(0x1699DB20)
#define IGAHIFNBIPP_ONADD_OFFSET UNITYSDK_OFFSET(0x1699D840)
#define IGAHIFNBIPP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1699D730)
#define IGAHIFNBIPP_PGBCBBDOMFH_OFFSET UNITYSDK_OFFSET(0x1699DA70)
#define IGAHIFNBIPP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1699D6B0)
#define IGAHIFNBIPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1699D9A0)

inline static constexpr unsigned int IGAHIFNBIPP_TypeDefinitionIndex = 84499;

class IGAHIFNBIPP
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x237; // 0x0
	::MoleMole::Config::ConfigHollowChessboard* INJMFJHCBNE; // 0x58
	::OGGKDMPGJAM* FPIJOLLCPKK; // 0x60
	::System::Action* PNJJLIJKMGF; // 0x68
	::System::String* _DCPENEPLLJG_k__BackingField; // 0x70
	::MoleMole::HollowChessboard::RenderDataHandle KIGNAFJNMII; // 0x78
	::JAHJFHEFFJG LIMADCAIBEJ; // 0x88
	::DCMANOCBONF GAMCDMDPMAM; // 0x8C
	::MoleMole::Config::DirectionPlayerOnKey CGMOONOJPJJ; // 0x90
	::MoleMole::PlayerOnViewState JHNDLLMEJKE; // 0x94

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGAHIFNBIPP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAHIFNBIPP__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_ONCLEAN_OFFSET))(this);
	}

	::System::Boolean GOFCCMEJDJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_GOFCCMEJDJM_OFFSET))(this);
	}

	::System::Void OnAdd(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_ONADD_OFFSET))(this, GKLLGGAELNG);
	}

	::MoleMole::Config::ConfigChessSkin* GKFPAMMBMJI()
	{
		return ((::MoleMole::Config::ConfigChessSkin*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_GKFPAMMBMJI_OFFSET))(this);
	}

	::JAHJFHEFFJG PGBCBBDOMFH()
	{
		return ((::JAHJFHEFFJG(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_PGBCBBDOMFH_OFFSET))(this);
	}

	::System::Void GLGIBMOAEMI(::DCMANOCBONF HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DCMANOCBONF))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_GLGIBMOAEMI_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::IGAHIFNBIPP* GNKOMIEMKDG()
	{
		return ((::IGAHIFNBIPP*(*)())((::PBYTE)hIl2Cpp + IGAHIFNBIPP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void JCADGANDGHL(::MoleMole::Config::DirectionPlayerOnKey HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::DirectionPlayerOnKey))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_JCADGANDGHL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NIOBFNEBPIK(::MoleMole::PlayerOnViewState HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::PlayerOnViewState))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_NIOBFNEBPIK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DFDEKBKGLIA(::Nap::NapECS::EcsEntity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_DFDEKBKGLIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::PlayerOnViewState NGMBIHFOMPB()
	{
		return ((::MoleMole::PlayerOnViewState(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_NGMBIHFOMPB_OFFSET))(this);
	}

	::System::Void MKBPHLKHLKC(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_MKBPHLKHLKC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BPOKGKDLIIC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_BPOKGKDLIIC_OFFSET))(this);
	}

	::MoleMole::Config::DirectionPlayerOnKey MNCGKPIIEME()
	{
		return ((::MoleMole::Config::DirectionPlayerOnKey(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_MNCGKPIIEME_OFFSET))(this);
	}

	::System::Void HCMGFKKOEIO(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_HCMGFKKOEIO_OFFSET))(this, HNKPIJBBEMN);
	}

	::DCMANOCBONF FHPJNEBHHNK()
	{
		return ((::DCMANOCBONF(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_FHPJNEBHHNK_OFFSET))(this);
	}

	::System::Action* BMBMNFFOIAE()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_BMBMNFFOIAE_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void EMNMJKANHDP(::JAHJFHEFFJG HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JAHJFHEFFJG))((::PBYTE)hIl2Cpp + IGAHIFNBIPP_EMNMJKANHDP_OFFSET))(this, HNKPIJBBEMN);
	}
};
