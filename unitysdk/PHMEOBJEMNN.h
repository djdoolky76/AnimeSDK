#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDCPIHGJFAL.h"
#include "unitysdk/FFHLLALIJHB.h"
#include "unitysdk/MOCIEOOKKLD.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/InLevelPauseLevelTab.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CBFMMOLAPDJ;
class CJBKEMLCBBH;
class HJHDHIOGGAI;
class ICJHGDHDOLC;
class IDLLKGLKBDG;
class MDCBEEEMEFL;
class NCADIOKJGCI;
class PHMEOBJEMNN_KLBOKEKGCCJ;
namespace MoleMole { class InLevelBuddyDataItem; }
namespace MoleMole { class UIInLevelPauseDialogContext; }
namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PHMEOBJEMNN_ANDDEEMEFLH_OFFSET UNITYSDK_OFFSET(0x18E61DA0)
#define PHMEOBJEMNN_BIMCPCJFLBK_OFFSET UNITYSDK_OFFSET(0x18E61950)
#define PHMEOBJEMNN_BNHJHDIEBFC_OFFSET UNITYSDK_OFFSET(0x18E62520)
#define PHMEOBJEMNN_DACPOFLEAFH_OFFSET UNITYSDK_OFFSET(0x18E623E0)
#define PHMEOBJEMNN_DEEPOLIACFN_OFFSET UNITYSDK_OFFSET(0x18E60DA0)
#define PHMEOBJEMNN_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x18E62850)
#define PHMEOBJEMNN_DKCCBAJMKLC_OFFSET UNITYSDK_OFFSET(0x18E62490)
#define PHMEOBJEMNN_DKNFPHJBFOD_OFFSET UNITYSDK_OFFSET(0x18E61520)
#define PHMEOBJEMNN_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x18E60400)
#define PHMEOBJEMNN_FNGCJMILEDB_OFFSET UNITYSDK_OFFSET(0x18E627A0)
#define PHMEOBJEMNN_GNPHCHNMNIL_OFFSET UNITYSDK_OFFSET(0x18E62400)
#define PHMEOBJEMNN_GPMFDLMBAJO_OFFSET UNITYSDK_OFFSET(0x18E61D10)
#define PHMEOBJEMNN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E62840)
#define PHMEOBJEMNN_ICFAFNJKKGO_OFFSET UNITYSDK_OFFSET(0x18E61DB0)
#define PHMEOBJEMNN_IGAHJLCFCEN_OFFSET UNITYSDK_OFFSET(0x18E61510)
#define PHMEOBJEMNN_INLPFLKJAGB_OFFSET UNITYSDK_OFFSET(0x18E623F0)
#define PHMEOBJEMNN_JBBEBJFPGMC_OFFSET UNITYSDK_OFFSET(0x18E61BA0)
#define PHMEOBJEMNN_JCBINBMLJEL_OFFSET UNITYSDK_OFFSET(0x18E62790)
#define PHMEOBJEMNN_JCKMKAMONJB_OFFSET UNITYSDK_OFFSET(0x18E60600)
#define PHMEOBJEMNN_JGODNFBNOOB_OFFSET UNITYSDK_OFFSET(0x18E5F7A0)
#define PHMEOBJEMNN_JLOALKADABH_OFFSET UNITYSDK_OFFSET(0x18E5F490)
#define PHMEOBJEMNN_JOECDGOIMCI_OFFSET UNITYSDK_OFFSET(0x18E5F510)
#define PHMEOBJEMNN_KECPIJEKHMO_OFFSET UNITYSDK_OFFSET(0x18E600B0)
#define PHMEOBJEMNN_KJJPDMBPOLB_OFFSET UNITYSDK_OFFSET(0x18E5FD40)
#define PHMEOBJEMNN_LEJMEHDMING_OFFSET UNITYSDK_OFFSET(0x18E62530)
#define PHMEOBJEMNN_LJAMFBNMKCJ_OFFSET UNITYSDK_OFFSET(0x18E5FFC0)
#define PHMEOBJEMNN_LLJKCHDNFKI_OFFSET UNITYSDK_OFFSET(0x18E60AF0)
#define PHMEOBJEMNN_LPGNNKDDJLD_OFFSET UNITYSDK_OFFSET(0x18E60EA0)
#define PHMEOBJEMNN_MDCBFIAGAIP_OFFSET UNITYSDK_OFFSET(0x18E5F560)
#define PHMEOBJEMNN_MGBBKJFGCHB_OFFSET UNITYSDK_OFFSET(0x18E61EE0)
#define PHMEOBJEMNN_MGHPEMGAJHD_OFFSET UNITYSDK_OFFSET(0x18E60370)
#define PHMEOBJEMNN_MMJCDDNJCPL_OFFSET UNITYSDK_OFFSET(0x18E60E50)
#define PHMEOBJEMNN_MONBHIMAGGF_OFFSET UNITYSDK_OFFSET(0x18E5F4A0)
#define PHMEOBJEMNN_OBBEMLGBMML_OFFSET UNITYSDK_OFFSET(0x18E5FA50)
#define PHMEOBJEMNN_OGDMDDIEIOF_OFFSET UNITYSDK_OFFSET(0x18E62340)
#define PHMEOBJEMNN_PCIHKGAHMIA_OFFSET UNITYSDK_OFFSET(0x18E5F4B0)
#define PHMEOBJEMNN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E5FD90)
#define PHMEOBJEMNN_PNCIHAHEIDA_OFFSET UNITYSDK_OFFSET(0x18E5F4C0)
#define PHMEOBJEMNN__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E61470)
#define PHMEOBJEMNN__CTOR_OFFSET UNITYSDK_OFFSET(0x18E613B0)

inline static constexpr unsigned int PHMEOBJEMNN_TypeDefinitionIndex = 51452;

class PHMEOBJEMNN : public ::MOCIEOOKKLD
{
public:
	static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_MGEEJAMHEML()
	{
		return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PHMEOBJEMNN_TypeDefinitionIndex)->GetStaticField(0x38A60);
	}
	// static const ::ANOEMDOJCKP MHGANOKDFAA = 0xD9; // 0x0
	// static const ::ANOEMDOJCKP JKLMJPFACBP = 0xD8; // 0x0
	// static const ::System::String* OJDFDDLDOHD; // 0x0
	// static const ::System::String* GNEHFOKAABH; // 0x0
	::CJBKEMLCBBH* IPPJHLBBCFB; // 0x158
	::PHMEOBJEMNN_KLBOKEKGCCJ* BLBJCGBIDIO; // 0x160
	::ICJHGDHDOLC* BNIOHJAJIIJ; // 0x168
	::System::Collections::Generic::List_1<::FFHLLALIJHB>* CKBOMHMGDEE; // 0x170

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PHMEOBJEMNN__CCTOR_OFFSET))();
	}

	::IDLLKGLKBDG* JLOALKADABH()
	{
		return ((::IDLLKGLKBDG*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_JLOALKADABH_OFFSET))(this);
	}

	::System::Boolean MONBHIMAGGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_MONBHIMAGGF_OFFSET))(this);
	}

	::System::Boolean PCIHKGAHMIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_PCIHKGAHMIA_OFFSET))(this);
	}

	::System::Boolean PNCIHAHEIDA(::FDCPIHGJFAL& BAOFJNDGGCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::FDCPIHGJFAL&))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_PNCIHAHEIDA_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Boolean JOECDGOIMCI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_JOECDGOIMCI_OFFSET))(this);
	}

	::System::Void MDCBFIAGAIP(::MDCBEEEMEFL*& NBKKFHDFNLA)
	{
		return ((::System::Void(*)(::PVOID, ::MDCBEEEMEFL*&))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_MDCBFIAGAIP_OFFSET))(this, NBKKFHDFNLA);
	}

	::System::Void KJJPDMBPOLB(::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_KJJPDMBPOLB_OFFSET))(this, DALNPOOPHEO);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void KECPIJEKHMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_KECPIJEKHMO_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void JCKMKAMONJB(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_JCKMKAMONJB_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void LLJKCHDNFKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_LLJKCHDNFKI_OFFSET))(this);
	}

	::System::Void DEEPOLIACFN(::CBFMMOLAPDJ* EOLPANOCNKH)
	{
		return ((::System::Void(*)(::PVOID, ::CBFMMOLAPDJ*))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_DEEPOLIACFN_OFFSET))(this, EOLPANOCNKH);
	}

	::MoleMole::UIInLevelPauseDialogContext* MMJCDDNJCPL()
	{
		return ((::MoleMole::UIInLevelPauseDialogContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_MMJCDDNJCPL_OFFSET))(this);
	}

	::System::Void IGAHJLCFCEN(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_IGAHJLCFCEN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DKNFPHJBFOD(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_DKNFPHJBFOD_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void JBBEBJFPGMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_JBBEBJFPGMC_OFFSET))(this);
	}

	::System::Void ANDDEEMEFLH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_ANDDEEMEFLH_OFFSET))(this);
	}

	::System::Void ICFAFNJKKGO(::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>* NBAEGEHBJCD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MoleMole::InLevelPauseLevelTab, ::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*>*))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_ICFAFNJKKGO_OFFSET))(this, NBAEGEHBJCD);
	}

	::System::Void OGDMDDIEIOF(::HJHDHIOGGAI* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_OGDMDDIEIOF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DACPOFLEAFH(::MDCBEEEMEFL*& JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MDCBEEEMEFL*&))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_DACPOFLEAFH_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean INLPFLKJAGB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_INLPFLKJAGB_OFFSET))(this);
	}

	::System::Boolean GNPHCHNMNIL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_GNPHCHNMNIL_OFFSET))(this);
	}

	static ::System::Void BIMCPCJFLBK(::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>>* ABAPFNKPINA, ::UnityEngine::Vector3 NHHNNPLIOLC)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_BIMCPCJFLBK_OFFSET))(ABAPFNKPINA, NHHNNPLIOLC);
	}

	::System::Void DKCCBAJMKLC(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_DKCCBAJMKLC_OFFSET))(this, JKPKOLGAMFD);
	}

	::MoleMole::UIInLevelPauseDialogContext* BNHJHDIEBFC()
	{
		return ((::MoleMole::UIInLevelPauseDialogContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_BNHJHDIEBFC_OFFSET))(this);
	}

	::System::Boolean MGBBKJFGCHB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_MGBBKJFGCHB_OFFSET))(this);
	}

	static ::System::Boolean GPMFDLMBAJO(::MoleMole::InLevelBuddyDataItem* AGGLLBEHOOB)
	{
		return ((::System::Boolean(*)(::MoleMole::InLevelBuddyDataItem*))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_GPMFDLMBAJO_OFFSET))(AGGLLBEHOOB);
	}

	::System::Void LJAMFBNMKCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_LJAMFBNMKCJ_OFFSET))(this);
	}

	::System::Void MGHPEMGAJHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_MGHPEMGAJHD_OFFSET))(this);
	}

	::System::Void OBBEMLGBMML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_OBBEMLGBMML_OFFSET))(this);
	}

	::System::Void LEJMEHDMING()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_LEJMEHDMING_OFFSET))(this);
	}

	::System::Void JCBINBMLJEL(::CBFMMOLAPDJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::CBFMMOLAPDJ*))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_JCBINBMLJEL_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::UIInLevelPauseDialogContext* LPGNNKDDJLD()
	{
		return ((::MoleMole::UIInLevelPauseDialogContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_LPGNNKDDJLD_OFFSET))(this);
	}

	::System::Void JGODNFBNOOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_JGODNFBNOOB_OFFSET))(this);
	}

	::System::Boolean FNGCJMILEDB(::FDCPIHGJFAL& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::FDCPIHGJFAL&))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_FNGCJMILEDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMEOBJEMNN_DGOPHPDMBAJ_OFFSET))(this);
	}
};
