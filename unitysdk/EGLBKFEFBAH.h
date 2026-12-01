#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIOJDIJDLPK.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class IAFEEECMPED;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicString; }
namespace MoleMole::Config { class EffectAutoDynamicValue; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define EGLBKFEFBAH_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x156A9080)
#define EGLBKFEFBAH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x156A9770)
#define EGLBKFEFBAH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x156A96A0)
#define EGLBKFEFBAH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x156A90F0)
#define EGLBKFEFBAH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x156A9090)
#define EGLBKFEFBAH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x156A9880)
#define EGLBKFEFBAH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x156A9900)
#define EGLBKFEFBAH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x156A8F90)
#define EGLBKFEFBAH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x156AADE0)
#define EGLBKFEFBAH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x156A9870)
#define EGLBKFEFBAH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x156AAB50)
#define EGLBKFEFBAH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x156AAC30)
#define EGLBKFEFBAH__CTOR_OFFSET UNITYSDK_OFFSET(0x156AAB40)

inline static constexpr unsigned int EGLBKFEFBAH_TypeDefinitionIndex = 79677;

class EGLBKFEFBAH : public ::MCMCOLAGFFI
{
public:
	::System::String* BGMJBPILAPC; // 0x50
	::System::String* BJCABKGLNNP; // 0x58
	::IAFEEECMPED* AMEHCNJLLMO; // 0x60
	::MoleMole::Config::EffectAutoDynamicValue* FGKIJFAKEPO; // 0x68
	::MoleMole::Config::DynamicString* GCIOJMLPPHL; // 0x70
	::MoleMole::Config::ConfigPosRot* KIBDFGJGKBI; // 0x78
	::CIOJDIJDLPK JHBNDFNEINE; // 0x80
	::System::Boolean IKPLOCPGLGB; // 0x84
	::System::Boolean GMGOIFMLKOA; // 0x85
	::System::Boolean KFEMDANIHNN; // 0x86

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGLBKFEFBAH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EGLBKFEFBAH_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + EGLBKFEFBAH_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGLBKFEFBAH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EGLBKFEFBAH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGLBKFEFBAH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGLBKFEFBAH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EGLBKFEFBAH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EGLBKFEFBAH_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EGLBKFEFBAH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EGLBKFEFBAH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EGLBKFEFBAH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGLBKFEFBAH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGLBKFEFBAH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EGLBKFEFBAH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EGLBKFEFBAH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EGLBKFEFBAH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
