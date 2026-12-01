#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"
#include "unitysdk/KAAGLBDNKNE.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"

class BFBDGGBNINK;
class FELDDGKOCEM;
class FKGOKCCLNHN;
class FLIAIFKGEGI;
class HOJLCNNEAEN;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OOLIKNOJAMF_BDFMGGDJJDP_OFFSET UNITYSDK_OFFSET(0x116CBD40)
#define OOLIKNOJAMF_CGAGAOHMIDC_OFFSET UNITYSDK_OFFSET(0x116CC600)
#define OOLIKNOJAMF_CHIIFEHLPHM_OFFSET UNITYSDK_OFFSET(0x116CBFA0)
#define OOLIKNOJAMF_CKOFEBBCMAB_OFFSET UNITYSDK_OFFSET(0x116CA800)
#define OOLIKNOJAMF_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x116C9F70)
#define OOLIKNOJAMF_DMGHEAFMLAM_OFFSET UNITYSDK_OFFSET(0x116CB7A0)
#define OOLIKNOJAMF_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x116CC560)
#define OOLIKNOJAMF_EKOHIBPKHFB_OFFSET UNITYSDK_OFFSET(0x116CBBE0)
#define OOLIKNOJAMF_FIFEIHFLEOE_OFFSET UNITYSDK_OFFSET(0x116CC3D0)
#define OOLIKNOJAMF_GAIAONCKGNL_OFFSET UNITYSDK_OFFSET(0x116CB690)
#define OOLIKNOJAMF_GHGAIHPEKEO_OFFSET UNITYSDK_OFFSET(0x116CC100)
#define OOLIKNOJAMF_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x116CB700)
#define OOLIKNOJAMF_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x116CA340)
#define OOLIKNOJAMF_MCFGBAEPKMD_OFFSET UNITYSDK_OFFSET(0x116CC050)
#define OOLIKNOJAMF_NBIAFHIBDOC_OFFSET UNITYSDK_OFFSET(0x116CB900)
#define OOLIKNOJAMF_PEFJJCPOLNB_OFFSET UNITYSDK_OFFSET(0x116CB600)
#define OOLIKNOJAMF_PGFKGHFDDFJ_OFFSET UNITYSDK_OFFSET(0x116CCCC0)
#define OOLIKNOJAMF_PHJLAKPIDJG_OFFSET UNITYSDK_OFFSET(0x116CB4C0)
#define OOLIKNOJAMF__CCTOR_OFFSET UNITYSDK_OFFSET(0x116CA7F0)
#define OOLIKNOJAMF__CTOR_OFFSET UNITYSDK_OFFSET(0x116CA780)

inline static constexpr unsigned int OOLIKNOJAMF_TypeDefinitionIndex = 76026;

class OOLIKNOJAMF : public ::MKBOBACNCGM
{
public:
	static ::System::Int32* StaticGet_PNLGABMBPIA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OOLIKNOJAMF_TypeDefinitionIndex)->GetStaticField(0x10AF0);
	}
	::Nap::NapECS::EcsFilter* HEGOMGCLEFD; // 0x40
	::Nap::NapECS::EcsFilter* DKAAPJOGKEK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOLIKNOJAMF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OOLIKNOJAMF__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle CKOFEBBCMAB(::MoleMole::HollowChessboard::HollowEntity*& OMKDILCFMJD, ::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK, ::KAAGLBDNKNE LANDGJJIMNP, ::System::Collections::Generic::List_1<::BFBDGGBNINK*>* FJDNBLOPKMF)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::MoleMole::HollowChessboard::HollowEntity*&, ::MoleMole::HollowChessboard::HollowChessboardUID, ::KAAGLBDNKNE, ::System::Collections::Generic::List_1<::BFBDGGBNINK*>*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_CKOFEBBCMAB_OFFSET))(OMKDILCFMJD, KIMAMACLKIK, LANDGJJIMNP, FJDNBLOPKMF);
	}

	::System::Void PHJLAKPIDJG(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_PHJLAKPIDJG_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Int32 PEFJJCPOLNB(::MoleMole::HollowChessboard::HollowCell FKAJNBHGONG, ::MoleMole::HollowChessboard::HollowCell OKELJAKENDC)
	{
		return ((::System::Int32(*)(::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_PEFJJCPOLNB_OFFSET))(FKAJNBHGONG, OKELJAKENDC);
	}

	static ::System::Void GAIAONCKGNL(::HOJLCNNEAEN* NNCALALLHNM, ::FELDDGKOCEM* CDCMDBGNLLH)
	{
		return ((::System::Void(*)(::HOJLCNNEAEN*, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_GAIAONCKGNL_OFFSET))(NNCALALLHNM, CDCMDBGNLLH);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void DMGHEAFMLAM(::FKGOKCCLNHN* KFBPOGANABI)
	{
		return ((::System::Void(*)(::FKGOKCCLNHN*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_DMGHEAFMLAM_OFFSET))(KFBPOGANABI);
	}

	static ::System::Void EKOHIBPKHFB(::HOJLCNNEAEN* NNCALALLHNM, ::FELDDGKOCEM* CDCMDBGNLLH)
	{
		return ((::System::Void(*)(::HOJLCNNEAEN*, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_EKOHIBPKHFB_OFFSET))(NNCALALLHNM, CDCMDBGNLLH);
	}

	static ::System::Void BDFMGGDJJDP(::HOJLCNNEAEN* NNCALALLHNM, ::FELDDGKOCEM* CDCMDBGNLLH)
	{
		return ((::System::Void(*)(::HOJLCNNEAEN*, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_BDFMGGDJJDP_OFFSET))(NNCALALLHNM, CDCMDBGNLLH);
	}

	static ::System::Void CHIIFEHLPHM(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_CHIIFEHLPHM_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void MCFGBAEPKMD(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_MCFGBAEPKMD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void NBIAFHIBDOC(::FKGOKCCLNHN* KFBPOGANABI)
	{
		return ((::System::Void(*)(::FKGOKCCLNHN*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_NBIAFHIBDOC_OFFSET))(KFBPOGANABI);
	}

	::System::Void GHGAIHPEKEO(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_GHGAIHPEKEO_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void FIFEIHFLEOE(::FKGOKCCLNHN* KFBPOGANABI)
	{
		return ((::System::Void(*)(::FKGOKCCLNHN*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_FIFEIHFLEOE_OFFSET))(KFBPOGANABI);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void CGAGAOHMIDC(::FKGOKCCLNHN* KFBPOGANABI)
	{
		return ((::System::Void(*)(::FKGOKCCLNHN*))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_CGAGAOHMIDC_OFFSET))(KFBPOGANABI);
	}

	static ::MoleMole::HollowChessboard::HollowCell PGFKGHFDDFJ(::FKGOKCCLNHN* KFBPOGANABI, ::FLIAIFKGEGI* FNDJFGOGKAO, ::System::Int32 EJIHCOFIHFC, ::System::Int32 PLDHLJELOBG)
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::FKGOKCCLNHN*, ::FLIAIFKGEGI*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OOLIKNOJAMF_PGFKGHFDDFJ_OFFSET))(KFBPOGANABI, FNDJFGOGKAO, EJIHCOFIHFC, PLDHLJELOBG);
	}
};
