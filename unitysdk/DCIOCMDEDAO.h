#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DCIOCMDEDAO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19A07080)
#define DCIOCMDEDAO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19A06FC0)
#define DCIOCMDEDAO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19A06D10)
#define DCIOCMDEDAO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19A06CB0)
#define DCIOCMDEDAO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19A07190)
#define DCIOCMDEDAO_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x19A06BA0)
#define DCIOCMDEDAO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19A07210)
#define DCIOCMDEDAO_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x19A07880)
#define DCIOCMDEDAO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19A07720)
#define DCIOCMDEDAO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19A07180)
#define DCIOCMDEDAO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19A07950)
#define DCIOCMDEDAO__CTOR_OFFSET UNITYSDK_OFFSET(0x19A07710)

inline static constexpr unsigned int DCIOCMDEDAO_TypeDefinitionIndex = 48540;

class DCIOCMDEDAO : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* IDMGBCHDGKD; // 0x40
	::MoleMole::Config::DynamicInt* JHOAGAIBBCA; // 0x48
	::System::String* LKPPJBOOJFH; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIOCMDEDAO__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DCIOCMDEDAO_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCIOCMDEDAO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DCIOCMDEDAO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIOCMDEDAO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIOCMDEDAO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DCIOCMDEDAO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DCIOCMDEDAO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DCIOCMDEDAO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DCIOCMDEDAO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DCIOCMDEDAO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCIOCMDEDAO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DCIOCMDEDAO_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::DCIOCMDEDAO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DCIOCMDEDAO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCIOCMDEDAO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
