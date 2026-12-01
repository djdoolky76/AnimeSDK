#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOBJICCFPNP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CBAJCOHGFKA.h"
#include "unitysdk/CFLNEEPEEAD.h"
#include "unitysdk/CLLNGBLDAAB.h"
#include "unitysdk/EEPIMPHKHCB.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/GKGJNMHFCOF.h"
#include "unitysdk/HDPDKBCPLBE_1.h"
#include "unitysdk/HLGMHEFKLCD.h"
#include "unitysdk/ILEEADDBLHM.h"
#include "unitysdk/MoleMole/Config/ConfigCircularSector3D.h"
#include "unitysdk/MoleMole/Config/ConfigInteractionFanCylinder.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EDAMDMKLOIB;
class FOEFEGHFIPD;
class GIOGDBGFHLA;
class HJHDHIOGGAI;
class KAKABMJMHBN;
class KDBLNOPDMNG;
class KHCMGKKBMNH;
class NHHHDECBIOI;
class NIKKNNDDPKG;
class NPFMKGEICHB;
class PPEPDAADFPG;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace UnityEngine { class Collider; }

#define EDIFFCKAFAD_AMBNIAMOPPL_OFFSET UNITYSDK_OFFSET(0x1DCA5660)
#define EDIFFCKAFAD_ANAPCJEJEDN_OFFSET UNITYSDK_OFFSET(0x1DCA7A80)
#define EDIFFCKAFAD_APKMLKCNGEK_OFFSET UNITYSDK_OFFSET(0x1DCA4CF0)
#define EDIFFCKAFAD_BEINEGBEFAK_OFFSET UNITYSDK_OFFSET(0x1DCA5910)
#define EDIFFCKAFAD_BHKMCCBAGAM_1_OFFSET UNITYSDK_OFFSET(0x1DCA8500)
#define EDIFFCKAFAD_BHKMCCBAGAM_2_OFFSET UNITYSDK_OFFSET(0x1DCA86B0)
#define EDIFFCKAFAD_BHKMCCBAGAM_OFFSET UNITYSDK_OFFSET(0x1DCA7700)
#define EDIFFCKAFAD_CFAGIIAJLEE_OFFSET UNITYSDK_OFFSET(0x1DCA6770)
#define EDIFFCKAFAD_CHHKDNPNNFB_OFFSET UNITYSDK_OFFSET(0x1DCA8AF0)
#define EDIFFCKAFAD_DHBHPJFBMKL_OFFSET UNITYSDK_OFFSET(0x1DCA3D10)
#define EDIFFCKAFAD_DICDDNAIFJB_OFFSET UNITYSDK_OFFSET(0x1DCA5210)
#define EDIFFCKAFAD_EEGHDOCPFCG_OFFSET UNITYSDK_OFFSET(0x1DCA3890)
#define EDIFFCKAFAD_FACCOJDBCGN_1_OFFSET UNITYSDK_OFFSET(0x1DCA48D0)
#define EDIFFCKAFAD_FACCOJDBCGN_OFFSET UNITYSDK_OFFSET(0x1DCA4520)
#define EDIFFCKAFAD_FJFDCFNCBLH_OFFSET UNITYSDK_OFFSET(0x1DCA4030)
#define EDIFFCKAFAD_FNJFFIEKNOG_OFFSET UNITYSDK_OFFSET(0x1DCA3AA0)
#define EDIFFCKAFAD_GDEMPBMBHDP_OFFSET UNITYSDK_OFFSET(0x1DCA5720)
#define EDIFFCKAFAD_GJIOBKLLKNJ_OFFSET UNITYSDK_OFFSET(0x1DCA80B0)
#define EDIFFCKAFAD_GLCGMJPHNEN_OFFSET UNITYSDK_OFFSET(0x1DCA5190)
#define EDIFFCKAFAD_GMCHOGEHFHH_OFFSET UNITYSDK_OFFSET(0x1DCA8950)
#define EDIFFCKAFAD_HAMOPCKPFNL_OFFSET UNITYSDK_OFFSET(0x1DCA6430)
#define EDIFFCKAFAD_HBCFAHOBGPA_OFFSET UNITYSDK_OFFSET(0x1DCA71B0)
#define EDIFFCKAFAD_HNKHPIOOPEA_OFFSET UNITYSDK_OFFSET(0x1DCA47E0)
#define EDIFFCKAFAD_IHACGAJAFIE_1_OFFSET UNITYSDK_OFFSET(0x1DCA3520)
#define EDIFFCKAFAD_IHACGAJAFIE_OFFSET UNITYSDK_OFFSET(0x1DCA3470)
#define EDIFFCKAFAD_JGIKMGIBGPA_OFFSET UNITYSDK_OFFSET(0x1DCA61F0)
#define EDIFFCKAFAD_JNEMIJHJGEB_1_OFFSET UNITYSDK_OFFSET(0x1DCA4730)
#define EDIFFCKAFAD_JNEMIJHJGEB_OFFSET UNITYSDK_OFFSET(0x1DCA3F60)
#define EDIFFCKAFAD_KOLKDBCDDHD_OFFSET UNITYSDK_OFFSET(0x1DCA3DF0)
#define EDIFFCKAFAD_LKEPACBFEFN_OFFSET UNITYSDK_OFFSET(0x1DCA6100)
#define EDIFFCKAFAD_LMIJMODGMAJ_OFFSET UNITYSDK_OFFSET(0x1DCA42D0)
#define EDIFFCKAFAD_MAOHOPFKLDO_1_OFFSET UNITYSDK_OFFSET(0x1DCA78A0)
#define EDIFFCKAFAD_MAOHOPFKLDO_OFFSET UNITYSDK_OFFSET(0x1DCA35F0)
#define EDIFFCKAFAD_MMBBBDDFBCB_OFFSET UNITYSDK_OFFSET(0x1DCA7B50)
#define EDIFFCKAFAD_MPEFGLPDOCH_OFFSET UNITYSDK_OFFSET(0x1DCA83A0)
#define EDIFFCKAFAD_NENAEOGCPBE_OFFSET UNITYSDK_OFFSET(0x1DCA5BE0)
#define EDIFFCKAFAD_NMHAPMPNOIK_OFFSET UNITYSDK_OFFSET(0x1DCA3730)
#define EDIFFCKAFAD_OAHNNLGOOBF_OFFSET UNITYSDK_OFFSET(0x1DCA8AE0)
#define EDIFFCKAFAD_OEGFLFLGOHG_OFFSET UNITYSDK_OFFSET(0x1DCA3680)
#define EDIFFCKAFAD_OJGDDEFLFIJ_OFFSET UNITYSDK_OFFSET(0x1DCA64F0)
#define EDIFFCKAFAD_OLNOEEALPDK_OFFSET UNITYSDK_OFFSET(0x1DCA6C50)
#define EDIFFCKAFAD_OODLPFBCBEK_OFFSET UNITYSDK_OFFSET(0x1DCA5220)
#define EDIFFCKAFAD_OPBLONCLPGI_OFFSET UNITYSDK_OFFSET(0x1DCA4DD0)
#define EDIFFCKAFAD_OPKEHJGLNEC_OFFSET UNITYSDK_OFFSET(0x1DCA74D0)
#define EDIFFCKAFAD_PBPMFKOBFLF_OFFSET UNITYSDK_OFFSET(0x1DCA4B00)
#define EDIFFCKAFAD_PECGOKMFAAI_OFFSET UNITYSDK_OFFSET(0x1DCA4380)
#define EDIFFCKAFAD_PIADFOBLNIM_OFFSET UNITYSDK_OFFSET(0x1DCA85A0)

inline static constexpr unsigned int EDIFFCKAFAD_TypeDefinitionIndex = 77181;

class EDIFFCKAFAD : public ::System::Object
{
public:
	static ::System::Boolean IHACGAJAFIE(::MoleMole::EntityHandle& BKPCDAMPGJF)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_IHACGAJAFIE_OFFSET))(BKPCDAMPGJF);
	}

	static ::FOEFEGHFIPD* MAOHOPFKLDO(::NHHHDECBIOI*& FALLIPBDJNI, ::KAKABMJMHBN*& LJIHDIOJNPO)
	{
		return ((::FOEFEGHFIPD*(*)(::NHHHDECBIOI*&, ::KAKABMJMHBN*&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_MAOHOPFKLDO_OFFSET))(FALLIPBDJNI, LJIHDIOJNPO);
	}

	static ::System::Void OEGFLFLGOHG(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_OEGFLFLGOHG_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::CBAJCOHGFKA EEGHDOCPFCG(::MoleMole::Config::ConfigCircularSector3D HBJOMBHDEDL)
	{
		return ((::CBAJCOHGFKA(*)(::MoleMole::Config::ConfigCircularSector3D))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_EEGHDOCPFCG_OFFSET))(HBJOMBHDEDL);
	}

	static ::ILEEADDBLHM FNJFFIEKNOG(::CBAJCOHGFKA& BBMGBNOJDGC, ::CLLNGBLDAAB& BHIGHFLPMCI)
	{
		return ((::ILEEADDBLHM(*)(::CBAJCOHGFKA&, ::CLLNGBLDAAB&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_FNJFFIEKNOG_OFFSET))(BBMGBNOJDGC, BHIGHFLPMCI);
	}

	static ::System::Boolean DHBHPJFBMKL(::MoleMole::EntityHandle& BKPCDAMPGJF, ::System::String*& MDIKEBLAPEK)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle&, ::System::String*&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_DHBHPJFBMKL_OFFSET))(BKPCDAMPGJF, MDIKEBLAPEK);
	}

	static ::NPFMKGEICHB* NMHAPMPNOIK()
	{
		return ((::NPFMKGEICHB*(*)())((::PBYTE)hIl2Cpp + EDIFFCKAFAD_NMHAPMPNOIK_OFFSET))();
	}

	static ::System::Boolean KOLKDBCDDHD(::KHCMGKKBMNH* NCHGFJPDMJJ)
	{
		return ((::System::Boolean(*)(::KHCMGKKBMNH*))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_KOLKDBCDDHD_OFFSET))(NCHGFJPDMJJ);
	}

	static ::System::Boolean JNEMIJHJGEB(::Foundation::ViewObject::ViewObjectHandle& NJDBDBFHANJ)
	{
		return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_JNEMIJHJGEB_OFFSET))(NJDBDBFHANJ);
	}

	static ::System::Boolean FJFDCFNCBLH(::MoleMole::Config::ConfigInteractionFanCylinder& HBJOMBHDEDL, ::FOEFEGHFIPD*& OJNHLDLKHEK, ::System::Single& KELFCOEEHOC)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::ConfigInteractionFanCylinder&, ::FOEFEGHFIPD*&, ::System::Single&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_FJFDCFNCBLH_OFFSET))(HBJOMBHDEDL, OJNHLDLKHEK, KELFCOEEHOC);
	}

	static ::CLLNGBLDAAB FACCOJDBCGN(::HDPDKBCPLBE_1<::MoleMole::Battle::Entity*>& EKEFENOMOGJ)
	{
		return ((::CLLNGBLDAAB(*)(::HDPDKBCPLBE_1<::MoleMole::Battle::Entity*>&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_FACCOJDBCGN_OFFSET))(EKEFENOMOGJ);
	}

	static ::System::Boolean JNEMIJHJGEB_1(::MoleMole::EntityHandle& BKPCDAMPGJF)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_JNEMIJHJGEB_1_OFFSET))(BKPCDAMPGJF);
	}

	static ::Foundation::Unreal::FTransform HNKHPIOOPEA(::EDAMDMKLOIB* OJNHLDLKHEK, ::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::Foundation::Unreal::FTransform(*)(::EDAMDMKLOIB*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_HNKHPIOOPEA_OFFSET))(OJNHLDLKHEK, BKPCDAMPGJF);
	}

	static ::CBAJCOHGFKA PBPMFKOBFLF(::System::ValueTuple_2<::MoleMole::Config::ConfigCircularSector3D, ::CLLNGBLDAAB>& NIGKOBBCEFH)
	{
		return ((::CBAJCOHGFKA(*)(::System::ValueTuple_2<::MoleMole::Config::ConfigCircularSector3D, ::CLLNGBLDAAB>&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_PBPMFKOBFLF_OFFSET))(NIGKOBBCEFH);
	}

	static ::System::Boolean APKMLKCNGEK(::UnityEngine::Vector3 AEGJACPEOBI, ::MoleMole::Config::ConfigInteractionFanCylinder& HBJOMBHDEDL, ::HLGMHEFKLCD& FAPFMOHKPMI)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::MoleMole::Config::ConfigInteractionFanCylinder&, ::HLGMHEFKLCD&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_APKMLKCNGEK_OFFSET))(AEGJACPEOBI, HBJOMBHDEDL, FAPFMOHKPMI);
	}

	static ::System::Single OPBLONCLPGI(::Foundation::Unreal::FTransform& KNIJMGMHKNA, ::Foundation::Unreal::FTransform& GPMPDIGCOMM, ::System::Single& CNCFCNGMCKK, ::System::Single& PJOEJJFHCFO)
	{
		return ((::System::Single(*)(::Foundation::Unreal::FTransform&, ::Foundation::Unreal::FTransform&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_OPBLONCLPGI_OFFSET))(KNIJMGMHKNA, GPMPDIGCOMM, CNCFCNGMCKK, PJOEJJFHCFO);
	}

	static ::System::Boolean DICDDNAIFJB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EDIFFCKAFAD_DICDDNAIFJB_OFFSET))();
	}

	static ::CLLNGBLDAAB OODLPFBCBEK(::KDBLNOPDMNG*& EOFBCLFPBJJ)
	{
		return ((::CLLNGBLDAAB(*)(::KDBLNOPDMNG*&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_OODLPFBCBEK_OFFSET))(EOFBCLFPBJJ);
	}

	static ::EOBJICCFPNP AMBNIAMOPPL()
	{
		return ((::EOBJICCFPNP(*)())((::PBYTE)hIl2Cpp + EDIFFCKAFAD_AMBNIAMOPPL_OFFSET))();
	}

	static ::EEPIMPHKHCB GDEMPBMBHDP(::CFLNEEPEEAD& KDGLIEKCDJB)
	{
		return ((::EEPIMPHKHCB(*)(::CFLNEEPEEAD&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_GDEMPBMBHDP_OFFSET))(KDGLIEKCDJB);
	}

	static ::CLLNGBLDAAB BEINEGBEFAK(::UnityEngine::Vector3& FAMHCMKDHNF, ::UnityEngine::Quaternion& GPFCLIJHAMB)
	{
		return ((::CLLNGBLDAAB(*)(::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_BEINEGBEFAK_OFFSET))(FAMHCMKDHNF, GPFCLIJHAMB);
	}

	static ::System::Boolean LMIJMODGMAJ(::MoleMole::Config::ConfigInteractionFanCylinder HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::ConfigInteractionFanCylinder))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_LMIJMODGMAJ_OFFSET))(HBJOMBHDEDL);
	}

	static ::System::Boolean NENAEOGCPBE(::MoleMole::EntityHandle& GKLLGGAELNG, ::MoleMole::Config::ConfigCircularSector3D& HBJOMBHDEDL, ::PPEPDAADFPG*& KKHHJFANOFA)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle&, ::MoleMole::Config::ConfigCircularSector3D&, ::PPEPDAADFPG*&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_NENAEOGCPBE_OFFSET))(GKLLGGAELNG, HBJOMBHDEDL, KKHHJFANOFA);
	}

	static ::System::Single LKEPACBFEFN(::UnityEngine::Collider* GOPGFMPGLAA)
	{
		return ((::System::Single(*)(::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_LKEPACBFEFN_OFFSET))(GOPGFMPGLAA);
	}

	static ::System::Single JGIKMGIBGPA(::MoleMole::EntityHandle& BKPCDAMPGJF)
	{
		return ((::System::Single(*)(::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_JGIKMGIBGPA_OFFSET))(BKPCDAMPGJF);
	}

	static ::System::Boolean HAMOPCKPFNL(::KHCMGKKBMNH* NCHGFJPDMJJ)
	{
		return ((::System::Boolean(*)(::KHCMGKKBMNH*))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_HAMOPCKPFNL_OFFSET))(NCHGFJPDMJJ);
	}

	static ::System::Boolean OJGDDEFLFIJ(::KHCMGKKBMNH* NCHGFJPDMJJ)
	{
		return ((::System::Boolean(*)(::KHCMGKKBMNH*))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_OJGDDEFLFIJ_OFFSET))(NCHGFJPDMJJ);
	}

	static ::System::Single GLCGMJPHNEN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_GLCGMJPHNEN_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean CFAGIIAJLEE(::Foundation::Unreal::FTransform& NFNNCBBLNNI, ::Foundation::Unreal::FTransform& KDGLIEKCDJB, ::System::Single& ENFMJIFMKNO, ::System::Single& GHPFKKKGLMH)
	{
		return ((::System::Boolean(*)(::Foundation::Unreal::FTransform&, ::Foundation::Unreal::FTransform&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_CFAGIIAJLEE_OFFSET))(NFNNCBBLNNI, KDGLIEKCDJB, ENFMJIFMKNO, GHPFKKKGLMH);
	}

	static ::System::ValueTuple_3<::CBAJCOHGFKA, ::CBAJCOHGFKA, ::ILEEADDBLHM> OLNOEEALPDK(::System::ValueTuple_2<::MoleMole::Config::ConfigCircularSector3D, ::CLLNGBLDAAB>& NIGKOBBCEFH, ::CLLNGBLDAAB& BHIGHFLPMCI)
	{
		return ((::System::ValueTuple_3<::CBAJCOHGFKA, ::CBAJCOHGFKA, ::ILEEADDBLHM>(*)(::System::ValueTuple_2<::MoleMole::Config::ConfigCircularSector3D, ::CLLNGBLDAAB>&, ::CLLNGBLDAAB&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_OLNOEEALPDK_OFFSET))(NIGKOBBCEFH, BHIGHFLPMCI);
	}

	static ::System::Boolean PECGOKMFAAI(::UnityEngine::Vector3 AEGJACPEOBI, ::MoleMole::Config::ConfigInteractionFanCylinder& HBJOMBHDEDL, ::NHHHDECBIOI*& KKHHJFANOFA)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::MoleMole::Config::ConfigInteractionFanCylinder&, ::NHHHDECBIOI*&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_PECGOKMFAAI_OFFSET))(AEGJACPEOBI, HBJOMBHDEDL, KKHHJFANOFA);
	}

	static ::System::Boolean HBCFAHOBGPA(::KHCMGKKBMNH* LGNGGODFGFI, ::NIKKNNDDPKG*& CICIIDKONDF, ::MoleMole::EntityHandle& IMHMMFEPGAI)
	{
		return ((::System::Boolean(*)(::KHCMGKKBMNH*, ::NIKKNNDDPKG*&, ::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_HBCFAHOBGPA_OFFSET))(LGNGGODFGFI, CICIIDKONDF, IMHMMFEPGAI);
	}

	static ::UnityEngine::Vector3 OPKEHJGLNEC(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_OPKEHJGLNEC_OFFSET))(BKPCDAMPGJF);
	}

	static ::System::Boolean BHKMCCBAGAM(::MoleMole::EntityHandle& BKPCDAMPGJF, ::FOEFEGHFIPD*& OJNHLDLKHEK)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle&, ::FOEFEGHFIPD*&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_BHKMCCBAGAM_OFFSET))(BKPCDAMPGJF, OJNHLDLKHEK);
	}

	static ::System::Boolean MAOHOPFKLDO_1(::FOEFEGHFIPD*& OJNHLDLKHEK)
	{
		return ((::System::Boolean(*)(::FOEFEGHFIPD*&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_MAOHOPFKLDO_1_OFFSET))(OJNHLDLKHEK);
	}

	static ::System::Boolean ANAPCJEJEDN(::MoleMole::Config::ConfigCircularSector3D& HBJOMBHDEDL, ::PPEPDAADFPG*& KKHHJFANOFA)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::ConfigCircularSector3D&, ::PPEPDAADFPG*&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_ANAPCJEJEDN_OFFSET))(HBJOMBHDEDL, KKHHJFANOFA);
	}

	static ::CLLNGBLDAAB FACCOJDBCGN_1(::MoleMole::EntityHandle& BKPCDAMPGJF)
	{
		return ((::CLLNGBLDAAB(*)(::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_FACCOJDBCGN_1_OFFSET))(BKPCDAMPGJF);
	}

	static ::Foundation::Unreal::FTransform MMBBBDDFBCB(::MoleMole::EntityHandle& BKPCDAMPGJF)
	{
		return ((::Foundation::Unreal::FTransform(*)(::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_MMBBBDDFBCB_OFFSET))(BKPCDAMPGJF);
	}

	static ::GKGJNMHFCOF GJIOBKLLKNJ(::HLGMHEFKLCD& FAPFMOHKPMI, ::CLLNGBLDAAB& BHIGHFLPMCI)
	{
		return ((::GKGJNMHFCOF(*)(::HLGMHEFKLCD&, ::CLLNGBLDAAB&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_GJIOBKLLKNJ_OFFSET))(FAPFMOHKPMI, BHIGHFLPMCI);
	}

	static ::GIOGDBGFHLA* MPEFGLPDOCH()
	{
		return ((::GIOGDBGFHLA*(*)())((::PBYTE)hIl2Cpp + EDIFFCKAFAD_MPEFGLPDOCH_OFFSET))();
	}

	static ::FOEFEGHFIPD* BHKMCCBAGAM_1(::NHHHDECBIOI*& FALLIPBDJNI, ::KAKABMJMHBN*& LJIHDIOJNPO, ::MoleMole::EntityHandle& BKPCDAMPGJF)
	{
		return ((::FOEFEGHFIPD*(*)(::NHHHDECBIOI*&, ::KAKABMJMHBN*&, ::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_BHKMCCBAGAM_1_OFFSET))(FALLIPBDJNI, LJIHDIOJNPO, BKPCDAMPGJF);
	}

	static ::System::Boolean IHACGAJAFIE_1(::Foundation::ViewObject::ViewObjectHandle& NJDBDBFHANJ)
	{
		return ((::System::Boolean(*)(::Foundation::ViewObject::ViewObjectHandle&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_IHACGAJAFIE_1_OFFSET))(NJDBDBFHANJ);
	}

	static ::System::Boolean PIADFOBLNIM(::KHCMGKKBMNH*& LGNGGODFGFI, ::NIKKNNDDPKG*& CICIIDKONDF, ::MoleMole::EntityHandle& IMHMMFEPGAI)
	{
		return ((::System::Boolean(*)(::KHCMGKKBMNH*&, ::NIKKNNDDPKG*&, ::MoleMole::EntityHandle&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_PIADFOBLNIM_OFFSET))(LGNGGODFGFI, CICIIDKONDF, IMHMMFEPGAI);
	}

	static ::System::Boolean BHKMCCBAGAM_2(::MoleMole::EntityHandle& BKPCDAMPGJF, ::MoleMole::Config::ConfigInteractionFanCylinder& HBJOMBHDEDL, ::FOEFEGHFIPD*& OJNHLDLKHEK)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle&, ::MoleMole::Config::ConfigInteractionFanCylinder&, ::FOEFEGHFIPD*&))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_BHKMCCBAGAM_2_OFFSET))(BKPCDAMPGJF, HBJOMBHDEDL, OJNHLDLKHEK);
	}

	static ::System::Void GMCHOGEHFHH(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_GMCHOGEHFHH_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Boolean OAHNNLGOOBF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EDIFFCKAFAD_OAHNNLGOOBF_OFFSET))();
	}

	static ::System::Single CHHKDNPNNFB(::System::Single FBGMCPJBBBE, ::System::Single IIDKEDJFNAD)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EDIFFCKAFAD_CHHKDNPNNFB_OFFSET))(FBGMCPJBBBE, IIDKEDJFNAD);
	}
};
