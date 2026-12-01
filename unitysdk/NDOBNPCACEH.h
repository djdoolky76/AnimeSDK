#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/TeamRelationship.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NDOBNPCACEH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xF073B80)
#define NDOBNPCACEH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xF073AE0)
#define NDOBNPCACEH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xF0733A0)
#define NDOBNPCACEH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xF073340)
#define NDOBNPCACEH_FROMFLX_OFFSET UNITYSDK_OFFSET(0xF073C90)
#define NDOBNPCACEH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xF073D10)
#define NDOBNPCACEH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xF074BD0)
#define NDOBNPCACEH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xF073C80)
#define NDOBNPCACEH_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0xF0732A0)
#define NDOBNPCACEH_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0xF074EE0)
#define NDOBNPCACEH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xF074D30)
#define NDOBNPCACEH__CTOR_OFFSET UNITYSDK_OFFSET(0xF074BC0)

inline static constexpr unsigned int NDOBNPCACEH_TypeDefinitionIndex = 85477;

class NDOBNPCACEH : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* HBKHGIKPOOE; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* GDPDOCPDJMA; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Config::TeamRelationship>* IFKPPDMALEJ; // 0x30
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* BCPIOHAMHLP; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* ELLEAKMMPHJ; // 0x40
	::System::Boolean GGFGKENMLMH; // 0x48
	::System::Boolean DFNHNLDAJIH; // 0x49
	::System::Boolean LBMIMEKBPJK; // 0x4A
	::System::Boolean JKDHAFJIDDP; // 0x4B

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDOBNPCACEH__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + NDOBNPCACEH_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDOBNPCACEH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NDOBNPCACEH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDOBNPCACEH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDOBNPCACEH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NDOBNPCACEH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NDOBNPCACEH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NDOBNPCACEH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NDOBNPCACEH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NDOBNPCACEH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDOBNPCACEH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NDOBNPCACEH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NDOBNPCACEH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDOBNPCACEH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + NDOBNPCACEH_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
