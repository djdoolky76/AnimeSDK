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

#define NPGADCLCPOB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14CFFB80)
#define NPGADCLCPOB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14CFFAF0)
#define NPGADCLCPOB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14CFF850)
#define NPGADCLCPOB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14CFF7F0)
#define NPGADCLCPOB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14CFFC90)
#define NPGADCLCPOB_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x14CFF6F0)
#define NPGADCLCPOB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14CFFD10)
#define NPGADCLCPOB_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x14D00220)
#define NPGADCLCPOB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14D000C0)
#define NPGADCLCPOB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14CFFC80)
#define NPGADCLCPOB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14CFFF10)
#define NPGADCLCPOB__CTOR_OFFSET UNITYSDK_OFFSET(0x14CFFF00)

inline static constexpr unsigned int NPGADCLCPOB_TypeDefinitionIndex = 79785;

class NPGADCLCPOB : public ::HOIFMLPFFMC
{
public:
	::System::Collections::Generic::List_1<::System::String*>* OAFFOJNLEDK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGADCLCPOB__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NPGADCLCPOB_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPGADCLCPOB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NPGADCLCPOB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGADCLCPOB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPGADCLCPOB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NPGADCLCPOB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NPGADCLCPOB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NPGADCLCPOB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPGADCLCPOB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPGADCLCPOB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NPGADCLCPOB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NPGADCLCPOB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NPGADCLCPOB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NPGADCLCPOB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NPGADCLCPOB_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
