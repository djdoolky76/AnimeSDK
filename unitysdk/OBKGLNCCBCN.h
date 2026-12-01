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
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OBKGLNCCBCN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x11838C80)
#define OBKGLNCCBCN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x11838BF0)
#define OBKGLNCCBCN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17A01C20)
#define OBKGLNCCBCN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11838B90)
#define OBKGLNCCBCN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x11838D90)
#define OBKGLNCCBCN_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x11838A90)
#define OBKGLNCCBCN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17A01690)
#define OBKGLNCCBCN_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x17A019F0)
#define OBKGLNCCBCN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17A01AC0)
#define OBKGLNCCBCN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x11838D80)
#define OBKGLNCCBCN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17A014E0)
#define OBKGLNCCBCN__CTOR_OFFSET UNITYSDK_OFFSET(0x17A014D0)

inline static constexpr unsigned int OBKGLNCCBCN_TypeDefinitionIndex = 49608;

class OBKGLNCCBCN : public ::HOIFMLPFFMC
{
public:
	::System::Collections::Generic::List_1<::System::String*>* LGINBCPGFOB; // 0x40
	::System::Boolean FNNFDIKPKIP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKGLNCCBCN__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OBKGLNCCBCN_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OBKGLNCCBCN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OBKGLNCCBCN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKGLNCCBCN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKGLNCCBCN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OBKGLNCCBCN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OBKGLNCCBCN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OBKGLNCCBCN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OBKGLNCCBCN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OBKGLNCCBCN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OBKGLNCCBCN_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::OBKGLNCCBCN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OBKGLNCCBCN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OBKGLNCCBCN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OBKGLNCCBCN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
