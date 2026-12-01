#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/MoleMole/ConfigUIAvatarShowData_RuntimeMainPage3DInfo.h"

class DPKAGGDLFKE;
class HMDPMBOHADA;
class IOGELFCOAFB;
class MKJBMADLNIN;
namespace MoleMole { class AvatarPedestalSetting; }
namespace MoleMole { class AvatarShowSetting; }
namespace MoleMole { class AvatarShowSettingDefault; }
namespace MoleMole { class ConfigBuddyAvatarShowSettings; }
namespace MoleMole { class ConfigUIAvatarShow; }
namespace MoleMole { class ConfigUIAvatarShowSettings; }
namespace MoleMole { class ConfigUIAvatarShowSettingsIndex; }
namespace MoleMole { class UIAvatarLightSetting; }
namespace MoleMole { class UIAvatarShowSetting; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AHIAMDMMIMG_AABJOJCGPMG_OFFSET UNITYSDK_OFFSET(0x15178D40)
#define AHIAMDMMIMG_AAEIMMJICJD_OFFSET UNITYSDK_OFFSET(0x15177490)
#define AHIAMDMMIMG_BFFNMKOCEFK_OFFSET UNITYSDK_OFFSET(0x151785C0)
#define AHIAMDMMIMG_BKBMLLNCDHO_OFFSET UNITYSDK_OFFSET(0x15175010)
#define AHIAMDMMIMG_BKKPJBOBNHN_OFFSET UNITYSDK_OFFSET(0x15175D20)
#define AHIAMDMMIMG_CLNCGLPCMKM_OFFSET UNITYSDK_OFFSET(0x151738F0)
#define AHIAMDMMIMG_DLLHBIFIOIL_OFFSET UNITYSDK_OFFSET(0x151745E0)
#define AHIAMDMMIMG_FEAMFGPHKPE_OFFSET UNITYSDK_OFFSET(0x151748B0)
#define AHIAMDMMIMG_FLGLALJKLJF_OFFSET UNITYSDK_OFFSET(0x15176010)
#define AHIAMDMMIMG_HGCNECMLAMJ_OFFSET UNITYSDK_OFFSET(0x151742F0)
#define AHIAMDMMIMG_HPFOJIAFPOF_OFFSET UNITYSDK_OFFSET(0x15178A20)
#define AHIAMDMMIMG_IBEFOBBJFAG_OFFSET UNITYSDK_OFFSET(0x151745F0)
#define AHIAMDMMIMG_ICCGKFOMMLE_OFFSET UNITYSDK_OFFSET(0x15177CF0)
#define AHIAMDMMIMG_IFKFNFAFHHH_OFFSET UNITYSDK_OFFSET(0x15177A60)
#define AHIAMDMMIMG_IHHMLCMGFCD_OFFSET UNITYSDK_OFFSET(0x15175C80)
#define AHIAMDMMIMG_IJAMFKDOJBO_OFFSET UNITYSDK_OFFSET(0x15174D00)
#define AHIAMDMMIMG_IJMOKICBHCG_OFFSET UNITYSDK_OFFSET(0x15174040)
#define AHIAMDMMIMG_ILMADGHOHGE_OFFSET UNITYSDK_OFFSET(0x15176D00)
#define AHIAMDMMIMG_IOFECMKIKML_OFFSET UNITYSDK_OFFSET(0x15173C20)
#define AHIAMDMMIMG_JHNPJJGFFIP_OFFSET UNITYSDK_OFFSET(0x15174350)
#define AHIAMDMMIMG_JKFJDPGLHCP_OFFSET UNITYSDK_OFFSET(0x151752C0)
#define AHIAMDMMIMG_KAGNHLMNKCL_OFFSET UNITYSDK_OFFSET(0x151788E0)
#define AHIAMDMMIMG_KEMKODJMMKO_OFFSET UNITYSDK_OFFSET(0x15176CF0)
#define AHIAMDMMIMG_KHDDIIKFOKF_OFFSET UNITYSDK_OFFSET(0x15177C70)
#define AHIAMDMMIMG_LMMKPPCNAJD_OFFSET UNITYSDK_OFFSET(0x15177050)
#define AHIAMDMMIMG_MAMOEPFIIHH_OFFSET UNITYSDK_OFFSET(0x15176020)
#define AHIAMDMMIMG_MLHCAEIKPME_OFFSET UNITYSDK_OFFSET(0x151777B0)
#define AHIAMDMMIMG_MOCEJCKCLNM_OFFSET UNITYSDK_OFFSET(0x15175D80)
#define AHIAMDMMIMG_MOPDJGGEKJO_OFFSET UNITYSDK_OFFSET(0x15176750)
#define AHIAMDMMIMG_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15176C20)
#define AHIAMDMMIMG_NHJAEPEGCGC_OFFSET UNITYSDK_OFFSET(0x151790A0)
#define AHIAMDMMIMG_NHKAONEKANN_OFFSET UNITYSDK_OFFSET(0x15177E20)
#define AHIAMDMMIMG_OJFDKDMCJOI_OFFSET UNITYSDK_OFFSET(0x151784B0)
#define AHIAMDMMIMG_OKMDCDICEHC_OFFSET UNITYSDK_OFFSET(0x15175830)
#define AHIAMDMMIMG_PJIGJANONAF_OFFSET UNITYSDK_OFFSET(0x15173FA0)
#define AHIAMDMMIMG_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x151735D0)
#define AHIAMDMMIMG__CTOR_OFFSET UNITYSDK_OFFSET(0x15173330)

inline static constexpr unsigned int AHIAMDMMIMG_TypeDefinitionIndex = 52002;

class AHIAMDMMIMG
{
public:
	::MKJBMADLNIN* _LCMJPHDPGOJ_k__BackingField; // 0x28
	::DPKAGGDLFKE* _KGHOMOJCHPN_k__BackingField; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetPath>* EFBKDFNPAFM; // 0x38
	::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>* KBKFJEGODEE; // 0x40
	::IOGELFCOAFB* _DOMFMIFJCNJ_k__BackingField; // 0x48
	::HMDPMBOHADA* _POEGCLNBAJM_k__BackingField; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::AssetPath>* HFBALKGPCFH; // 0x58
	::System::Boolean PIBICCMBFBA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIAMDMMIMG__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::System::String* CLNCGLPCMKM(::System::String* BNPFKBAGEIM)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_CLNCGLPCMKM_OFFSET))(this, BNPFKBAGEIM);
	}

	::MoleMole::UIAvatarLightSetting* IOFECMKIKML(::System::String* BNPFKBAGEIM)
	{
		return ((::MoleMole::UIAvatarLightSetting*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_IOFECMKIKML_OFFSET))(this, BNPFKBAGEIM);
	}

	::System::String* PJIGJANONAF(::System::Int32 NAOOJMBJMCH)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_PJIGJANONAF_OFFSET))(this, NAOOJMBJMCH);
	}

	::System::Void HGCNECMLAMJ(::System::Int32 NAOOJMBJMCH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_HGCNECMLAMJ_OFFSET))(this, NAOOJMBJMCH);
	}

	::HMDPMBOHADA* DLLHBIFIOIL()
	{
		return ((::HMDPMBOHADA*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_DLLHBIFIOIL_OFFSET))(this);
	}

	::System::Boolean IBEFOBBJFAG(::System::Int32 NAOOJMBJMCH, ::MoleMole::AvatarPedestalSetting*& EJFLFHLEHGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::AvatarPedestalSetting*&))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_IBEFOBBJFAG_OFFSET))(this, NAOOJMBJMCH, EJFLFHLEHGF);
	}

	::System::Boolean IJAMFKDOJBO(::System::Int32 ENAMPHDPHPE, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo&))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_IJAMFKDOJBO_OFFSET))(this, ENAMPHDPHPE, FCHGCOHPANN);
	}

	::System::Boolean JHNPJJGFFIP(::System::Int32 NAOOJMBJMCH, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*& KGBOJPADCAF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*&))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_JHNPJJGFFIP_OFFSET))(this, NAOOJMBJMCH, KGBOJPADCAF);
	}

	::System::Void JKFJDPGLHCP(::MoleMole::ConfigUIAvatarShowSettings* HBJOMBHDEDL, ::Foundation::AssetPath GFHIGMFALEB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIAvatarShowSettings*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_JKFJDPGLHCP_OFFSET))(this, HBJOMBHDEDL, GFHIGMFALEB);
	}

	::System::String* IHHMLCMGFCD(::System::Int32 ENAMPHDPHPE)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_IHHMLCMGFCD_OFFSET))(this, ENAMPHDPHPE);
	}

	::System::Void BKKPJBOBNHN(::System::Int32 ENAMPHDPHPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_BKKPJBOBNHN_OFFSET))(this, ENAMPHDPHPE);
	}

	::MKJBMADLNIN* FLGLALJKLJF()
	{
		return ((::MKJBMADLNIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_FLGLALJKLJF_OFFSET))(this);
	}

	::System::Void MAMOEPFIIHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_MAMOEPFIIHH_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean IJMOKICBHCG(::System::Int32 NAOOJMBJMCH, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo&))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_IJMOKICBHCG_OFFSET))(this, NAOOJMBJMCH, FCHGCOHPANN);
	}

	::DPKAGGDLFKE* KEMKODJMMKO()
	{
		return ((::DPKAGGDLFKE*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_KEMKODJMMKO_OFFSET))(this);
	}

	static ::System::Void OKMDCDICEHC(::MoleMole::ConfigUIAvatarShow* AIAGDDHAIHC)
	{
		return ((::System::Void(*)(::MoleMole::ConfigUIAvatarShow*))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_OKMDCDICEHC_OFFSET))(AIAGDDHAIHC);
	}

	::MoleMole::AvatarShowSetting* ILMADGHOHGE(::System::String* BNPFKBAGEIM, ::System::Int32 LEIGLCJELKK, ::System::Int32 OLPEIPPLFAJ, ::System::String* DFDIIPCEJPK, ::System::Int32 FLBFOJNDPGC)
	{
		return ((::MoleMole::AvatarShowSetting*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_ILMADGHOHGE_OFFSET))(this, BNPFKBAGEIM, LEIGLCJELKK, OLPEIPPLFAJ, DFDIIPCEJPK, FLBFOJNDPGC);
	}

	::MoleMole::AvatarShowSetting* AAEIMMJICJD(::System::String* BNPFKBAGEIM, ::System::Int32 OLPEIPPLFAJ, ::System::String* DFDIIPCEJPK, ::System::Int32 KDFONGEIKIA)
	{
		return ((::MoleMole::AvatarShowSetting*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_AAEIMMJICJD_OFFSET))(this, BNPFKBAGEIM, OLPEIPPLFAJ, DFDIIPCEJPK, KDFONGEIKIA);
	}

	::System::Boolean MLHCAEIKPME(::System::Int32 ENAMPHDPHPE, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*& KGBOJPADCAF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*&))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_MLHCAEIKPME_OFFSET))(this, ENAMPHDPHPE, KGBOJPADCAF);
	}

	::System::Boolean MOCEJCKCLNM(::System::Int32 ENAMPHDPHPE, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*& KGBOJPADCAF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*&))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_MOCEJCKCLNM_OFFSET))(this, ENAMPHDPHPE, KGBOJPADCAF);
	}

	::MoleMole::AvatarShowSettingDefault* IFKFNFAFHHH()
	{
		return ((::MoleMole::AvatarShowSettingDefault*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_IFKFNFAFHHH_OFFSET))(this);
	}

	::MoleMole::AvatarShowSetting* LMMKPPCNAJD(::System::String* BNPFKBAGEIM, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>* DIKEEMKLMJM, ::System::Int32 OLPEIPPLFAJ, ::System::String* DFDIIPCEJPK, ::System::Int32 FLBFOJNDPGC)
	{
		return ((::MoleMole::AvatarShowSetting*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*, ::System::Int32, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_LMMKPPCNAJD_OFFSET))(this, BNPFKBAGEIM, DIKEEMKLMJM, OLPEIPPLFAJ, DFDIIPCEJPK, FLBFOJNDPGC);
	}

	::System::Void FEAMFGPHKPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_FEAMFGPHKPE_OFFSET))(this);
	}

	::MoleMole::ConfigUIAvatarShow* OJFDKDMCJOI()
	{
		return ((::MoleMole::ConfigUIAvatarShow*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_OJFDKDMCJOI_OFFSET))(this);
	}

	::MoleMole::AvatarShowSetting* BFFNMKOCEFK(::System::String* BNPFKBAGEIM, ::System::Int32 OLPEIPPLFAJ, ::System::String* DFDIIPCEJPK)
	{
		return ((::MoleMole::AvatarShowSetting*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_BFFNMKOCEFK_OFFSET))(this, BNPFKBAGEIM, OLPEIPPLFAJ, DFDIIPCEJPK);
	}

	::System::Single KAGNHLMNKCL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_KAGNHLMNKCL_OFFSET))(this);
	}

	::System::Void NHKAONEKANN(::MoleMole::ConfigUIAvatarShowSettingsIndex* BKJDGFIJIIB, ::MoleMole::ConfigUIAvatarShow* AIAGDDHAIHC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIAvatarShowSettingsIndex*, ::MoleMole::ConfigUIAvatarShow*))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_NHKAONEKANN_OFFSET))(this, BKJDGFIJIIB, AIAGDDHAIHC);
	}

	::MoleMole::AvatarShowSetting* HPFOJIAFPOF(::System::String* BNPFKBAGEIM, ::System::Int32 OLPEIPPLFAJ, ::System::String* DFDIIPCEJPK)
	{
		return ((::MoleMole::AvatarShowSetting*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_HPFOJIAFPOF_OFFSET))(this, BNPFKBAGEIM, OLPEIPPLFAJ, DFDIIPCEJPK);
	}

	::System::Boolean BKBMLLNCDHO(::System::Int32 NAOOJMBJMCH, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*& KGBOJPADCAF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::UIAvatarShowSetting*>*&))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_BKBMLLNCDHO_OFFSET))(this, NAOOJMBJMCH, KGBOJPADCAF);
	}

	static ::System::Boolean ICCGKFOMMLE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AHIAMDMMIMG_ICCGKFOMMLE_OFFSET))();
	}

	static ::System::Boolean KHDDIIKFOKF(::MoleMole::ConfigUIAvatarShowSettingsIndex* BKJDGFIJIIB)
	{
		return ((::System::Boolean(*)(::MoleMole::ConfigUIAvatarShowSettingsIndex*))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_KHDDIIKFOKF_OFFSET))(BKJDGFIJIIB);
	}

	::MoleMole::AvatarShowSetting* AABJOJCGPMG(::System::String* BNPFKBAGEIM, ::System::Int32 ODGJEKNLLJE, ::System::Int32 OLPEIPPLFAJ, ::System::String* DFDIIPCEJPK)
	{
		return ((::MoleMole::AvatarShowSetting*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_AABJOJCGPMG_OFFSET))(this, BNPFKBAGEIM, ODGJEKNLLJE, OLPEIPPLFAJ, DFDIIPCEJPK);
	}

	::IOGELFCOAFB* NHJAEPEGCGC()
	{
		return ((::IOGELFCOAFB*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_NHJAEPEGCGC_OFFSET))(this);
	}

	::System::Void MOPDJGGEKJO(::MoleMole::ConfigBuddyAvatarShowSettings* HBJOMBHDEDL, ::Foundation::AssetPath GFHIGMFALEB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigBuddyAvatarShowSettings*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + AHIAMDMMIMG_MOPDJGGEKJO_OFFSET))(this, HBJOMBHDEDL, GFHIGMFALEB);
	}
};
