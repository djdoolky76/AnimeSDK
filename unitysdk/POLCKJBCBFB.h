#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class JAHDGHEAGMK;
class JLFGIJEDBPE;
class MEFOOHMCOBI;
namespace MoleMole::Battle { class Entity; }

#define POLCKJBCBFB_AFFCNCJCFAO_OFFSET UNITYSDK_OFFSET(0x153BFA20)
#define POLCKJBCBFB_CDLAOOIAPIO_OFFSET UNITYSDK_OFFSET(0x153C0660)
#define POLCKJBCBFB_DLLLPGBELAC_OFFSET UNITYSDK_OFFSET(0x153C07E0)
#define POLCKJBCBFB_GKPHAGKOFEA_OFFSET UNITYSDK_OFFSET(0x153C0750)
#define POLCKJBCBFB_HBKPJMKHCEK_OFFSET UNITYSDK_OFFSET(0x153C09D0)
#define POLCKJBCBFB_MBDCHHEKCIE_OFFSET UNITYSDK_OFFSET(0x153BF1C0)
#define POLCKJBCBFB_MNBJKNKMMPK_OFFSET UNITYSDK_OFFSET(0x153BF860)
#define POLCKJBCBFB_NMONGPIKFID_OFFSET UNITYSDK_OFFSET(0x153BFC70)
#define POLCKJBCBFB__CTOR_OFFSET UNITYSDK_OFFSET(0x153BF170)

inline static constexpr unsigned int POLCKJBCBFB_TypeDefinitionIndex = 53711;

class POLCKJBCBFB : public ::NDJOJFEBDBM
{
public:
	static ::MoleMole::Battle::Entity** StaticGet_ILPPGOEDMEI()
	{
		return (::MoleMole::Battle::Entity**)Il2CppClass::FromTypeDefinitionIndex(POLCKJBCBFB_TypeDefinitionIndex)->GetStaticField(0x4C7A0);
	}
	::MoleMole::Battle::Entity* NEMIHOLJFHH; // 0x20
	::MoleMole::Battle::Entity* PBKHIBHLPDK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLCKJBCBFB__CTOR_OFFSET))(this);
	}

	static ::MoleMole::Battle::Entity* MBDCHHEKCIE(::MEFOOHMCOBI* GMKAEGDFPLC)
	{
		return ((::MoleMole::Battle::Entity*(*)(::MEFOOHMCOBI*))((::PBYTE)hIl2Cpp + POLCKJBCBFB_MBDCHHEKCIE_OFFSET))(GMKAEGDFPLC);
	}

	static ::System::Void NMONGPIKFID(::System::Int32 KBPMIIEKDBA, ::MoleMole::Battle::Entity* MEAFEOAPDPC, ::MoleMole::Battle::Entity* NGBEACDIDBG)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + POLCKJBCBFB_NMONGPIKFID_OFFSET))(KBPMIIEKDBA, MEAFEOAPDPC, NGBEACDIDBG);
	}

	static ::JAHDGHEAGMK* CDLAOOIAPIO()
	{
		return ((::JAHDGHEAGMK*(*)())((::PBYTE)hIl2Cpp + POLCKJBCBFB_CDLAOOIAPIO_OFFSET))();
	}

	static ::MEFOOHMCOBI* GKPHAGKOFEA(::MoleMole::Battle::Entity* PGMMDKOIBKO)
	{
		return ((::MEFOOHMCOBI*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + POLCKJBCBFB_GKPHAGKOFEA_OFFSET))(PGMMDKOIBKO);
	}

	static ::System::Void DLLLPGBELAC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POLCKJBCBFB_DLLLPGBELAC_OFFSET))();
	}

	static ::System::Void AFFCNCJCFAO(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MEFOOHMCOBI* GMKAEGDFPLC)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MEFOOHMCOBI*))((::PBYTE)hIl2Cpp + POLCKJBCBFB_AFFCNCJCFAO_OFFSET))(GKLLGGAELNG, GMKAEGDFPLC);
	}

	static ::JLFGIJEDBPE* MNBJKNKMMPK()
	{
		return ((::JLFGIJEDBPE*(*)())((::PBYTE)hIl2Cpp + POLCKJBCBFB_MNBJKNKMMPK_OFFSET))();
	}

	static ::System::Void HBKPJMKHCEK(::MEFOOHMCOBI* GMKAEGDFPLC)
	{
		return ((::System::Void(*)(::MEFOOHMCOBI*))((::PBYTE)hIl2Cpp + POLCKJBCBFB_HBKPJMKHCEK_OFFSET))(GMKAEGDFPLC);
	}
};
