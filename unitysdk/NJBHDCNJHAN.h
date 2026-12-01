#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/KPLFIGAMJJB.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NJBHDCNJHAN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x137D6CF0)
#define NJBHDCNJHAN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x137D6BE0)
#define NJBHDCNJHAN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x137D6740)
#define NJBHDCNJHAN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x137D66E0)
#define NJBHDCNJHAN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x137D6E00)
#define NJBHDCNJHAN_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x137D65F0)
#define NJBHDCNJHAN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x137D6E80)
#define NJBHDCNJHAN_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x137D8080)
#define NJBHDCNJHAN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x137D7F20)
#define NJBHDCNJHAN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x137D6DF0)
#define NJBHDCNJHAN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x137D8150)
#define NJBHDCNJHAN__CTOR_OFFSET UNITYSDK_OFFSET(0x137D7F10)

inline static constexpr unsigned int NJBHDCNJHAN_TypeDefinitionIndex = 52155;

class NJBHDCNJHAN : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* HDMOKCIMKNG; // 0x40
	::MoleMole::Config::DynamicFloat* LJHDBNNDGEC; // 0x48
	::MoleMole::Config::DynamicFloat* DBONBFCFMJH; // 0x50
	::MoleMole::Config::DynamicFloat* PFJEFPFKLAF; // 0x58
	::MoleMole::Config::DynamicFloat* LNGHLEPPGDI; // 0x60
	::MoleMole::Config::DynamicFloat* HBAEJNHPAOI; // 0x68
	::MoleMole::Config::DynamicFloat* ECENNJBNJNC; // 0x70
	::System::Boolean GABFHDPDKGG; // 0x78
	::System::Byte _padding0[0x3];
	::KPLFIGAMJJB GHNBPAHPJJO; // 0x7C
	::UnityEngine::Vector3 HPIHEGGDOHC; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBHDCNJHAN__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NJBHDCNJHAN_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJBHDCNJHAN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NJBHDCNJHAN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBHDCNJHAN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBHDCNJHAN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NJBHDCNJHAN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NJBHDCNJHAN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NJBHDCNJHAN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NJBHDCNJHAN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NJBHDCNJHAN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NJBHDCNJHAN_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJBHDCNJHAN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NJBHDCNJHAN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NJBHDCNJHAN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJBHDCNJHAN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
