#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EffectLODType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SceneEffectLod.h"

namespace MoleMole::Config { class EffectLODDataConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ADCLHCFCPEJ_BANOELEEPAO_OFFSET UNITYSDK_OFFSET(0x14C2F2D0)
#define ADCLHCFCPEJ_BNIADGFKGLJ_OFFSET UNITYSDK_OFFSET(0x14C2FBF0)
#define ADCLHCFCPEJ_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14C2F000)
#define ADCLHCFCPEJ_DBMHLGPEKMK_OFFSET UNITYSDK_OFFSET(0x14C2F480)
#define ADCLHCFCPEJ_DOADNBAAEHP_OFFSET UNITYSDK_OFFSET(0x14C2FCD0)
#define ADCLHCFCPEJ_EFLDKFIJOMP_OFFSET UNITYSDK_OFFSET(0x14C2FC80)
#define ADCLHCFCPEJ_EMJBNINOFIH_OFFSET UNITYSDK_OFFSET(0x14C2FAE0)
#define ADCLHCFCPEJ_FEHCBHDKPPN_1_OFFSET UNITYSDK_OFFSET(0x14C2F270)
#define ADCLHCFCPEJ_FEHCBHDKPPN_OFFSET UNITYSDK_OFFSET(0x14C2EC30)
#define ADCLHCFCPEJ_HHNGAFGBOKC_OFFSET UNITYSDK_OFFSET(0x14C2F7B0)
#define ADCLHCFCPEJ_IIKNEBJPHEH_OFFSET UNITYSDK_OFFSET(0x14C2F640)
#define ADCLHCFCPEJ_IKEBMBBDKAF_OFFSET UNITYSDK_OFFSET(0x14C2FBA0)
#define ADCLHCFCPEJ_JCLJOKIENKE_OFFSET UNITYSDK_OFFSET(0x14C2F430)
#define ADCLHCFCPEJ_JEPLFGEKDIP_1_OFFSET UNITYSDK_OFFSET(0x14C2FA80)
#define ADCLHCFCPEJ_JEPLFGEKDIP_OFFSET UNITYSDK_OFFSET(0x14C2F800)
#define ADCLHCFCPEJ_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14C2EF10)
#define ADCLHCFCPEJ_PBBGEBAOEBH_OFFSET UNITYSDK_OFFSET(0x14C2F5F0)
#define ADCLHCFCPEJ_POGKEEDMIKH_OFFSET UNITYSDK_OFFSET(0x14C2EEC0)
#define ADCLHCFCPEJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C2EC20)

inline static constexpr unsigned int ADCLHCFCPEJ_TypeDefinitionIndex = 56023;

class ADCLHCFCPEJ : public ::System::Object
{
public:
	static ::MoleMole::Config::EffectLODDataConfig** StaticGet_HBJOMBHDEDL()
	{
		return (::MoleMole::Config::EffectLODDataConfig**)Il2CppClass::FromTypeDefinitionIndex(ADCLHCFCPEJ_TypeDefinitionIndex)->GetStaticField(0x45B30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADCLHCFCPEJ__CCTOR_OFFSET))();
	}

	static ::System::Single FEHCBHDKPPN(::MoleMole::Config::EffectLODType HJIGCKNLNJE)
	{
		return ((::System::Single(*)(::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_FEHCBHDKPPN_OFFSET))(HJIGCKNLNJE);
	}

	static ::UnityEngine::Rendering::Universal::SceneEffectLod POGKEEDMIKH(::MoleMole::Config::EffectLODType LBAADPOKBGN)
	{
		return ((::UnityEngine::Rendering::Universal::SceneEffectLod(*)(::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_POGKEEDMIKH_OFFSET))(LBAADPOKBGN);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Single FEHCBHDKPPN_1(::System::Single CHKNMOBKOAK)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_FEHCBHDKPPN_1_OFFSET))(CHKNMOBKOAK);
	}

	static ::System::Int32 JCLJOKIENKE(::MoleMole::Config::EffectLODType LBAADPOKBGN)
	{
		return ((::System::Int32(*)(::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_JCLJOKIENKE_OFFSET))(LBAADPOKBGN);
	}

	static ::System::Boolean DBMHLGPEKMK(::MoleMole::Config::EffectLODType IAFGPBEMILC, ::MoleMole::Config::EffectLODType GIJDEAGOJKD)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::EffectLODType, ::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_DBMHLGPEKMK_OFFSET))(IAFGPBEMILC, GIJDEAGOJKD);
	}

	static ::System::Boolean IIKNEBJPHEH(::MoleMole::Config::EffectLODType BIHLFLECCFG, ::MoleMole::Config::EffectLODType GBADIOCJNFC)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::EffectLODType, ::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_IIKNEBJPHEH_OFFSET))(BIHLFLECCFG, GBADIOCJNFC);
	}

	static ::MoleMole::Config::EffectLODType HHNGAFGBOKC(::System::Int32 BNAKFKHPKDO)
	{
		return ((::MoleMole::Config::EffectLODType(*)(::System::Int32))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_HHNGAFGBOKC_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Int32 JEPLFGEKDIP(::MoleMole::Config::EffectLODType HJIGCKNLNJE)
	{
		return ((::System::Int32(*)(::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_JEPLFGEKDIP_OFFSET))(HJIGCKNLNJE);
	}

	static ::System::Single JEPLFGEKDIP_1(::System::Single CHKNMOBKOAK)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_JEPLFGEKDIP_1_OFFSET))(CHKNMOBKOAK);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::String* EMJBNINOFIH(::MoleMole::Config::EffectLODType HJIGCKNLNJE)
	{
		return ((::System::String*(*)(::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_EMJBNINOFIH_OFFSET))(HJIGCKNLNJE);
	}

	static ::MoleMole::Config::EffectLODType BANOELEEPAO(::System::Single BNAKFKHPKDO)
	{
		return ((::MoleMole::Config::EffectLODType(*)(::System::Single))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_BANOELEEPAO_OFFSET))(BNAKFKHPKDO);
	}

	static ::System::Int32 IKEBMBBDKAF(::MoleMole::Config::EffectLODType LBAADPOKBGN)
	{
		return ((::System::Int32(*)(::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_IKEBMBBDKAF_OFFSET))(LBAADPOKBGN);
	}

	static ::System::Boolean BNIADGFKGLJ(::System::Byte GKACKDFCBJB)
	{
		return ((::System::Boolean(*)(::System::Byte))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_BNIADGFKGLJ_OFFSET))(GKACKDFCBJB);
	}

	static ::System::Int32 EFLDKFIJOMP(::MoleMole::Config::EffectLODType LBAADPOKBGN)
	{
		return ((::System::Int32(*)(::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_EFLDKFIJOMP_OFFSET))(LBAADPOKBGN);
	}

	static ::System::Int32 PBBGEBAOEBH(::MoleMole::Config::EffectLODType HJIGCKNLNJE)
	{
		return ((::System::Int32(*)(::MoleMole::Config::EffectLODType))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_PBBGEBAOEBH_OFFSET))(HJIGCKNLNJE);
	}

	static ::MoleMole::Config::EffectLODType DOADNBAAEHP(::System::Int32 BNAKFKHPKDO)
	{
		return ((::MoleMole::Config::EffectLODType(*)(::System::Int32))((::PBYTE)hIl2Cpp + ADCLHCFCPEJ_DOADNBAAEHP_OFFSET))(BNAKFKHPKDO);
	}
};
