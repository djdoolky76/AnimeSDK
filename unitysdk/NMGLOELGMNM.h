#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEBGFBABCKC.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/MonsterStrengthType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class HOIFMLPFFMC;
class IBIFGHBHBDI;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NMGLOELGMNM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1208C590)
#define NMGLOELGMNM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1208C4D0)
#define NMGLOELGMNM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1208BD00)
#define NMGLOELGMNM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1208BCA0)
#define NMGLOELGMNM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1208C6A0)
#define NMGLOELGMNM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1208C720)
#define NMGLOELGMNM_GPEEIAJLJGH_OFFSET UNITYSDK_OFFSET(0x1208BA60)
#define NMGLOELGMNM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1208D820)
#define NMGLOELGMNM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1208C690)
#define NMGLOELGMNM_JLDAJDDEODE_OFFSET UNITYSDK_OFFSET(0x1208D810)
#define NMGLOELGMNM_MHNCDKECOBE_OFFSET UNITYSDK_OFFSET(0x1208BA70)
#define NMGLOELGMNM_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x1208B9C0)
#define NMGLOELGMNM_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x1208D770)
#define NMGLOELGMNM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1208D5C0)
#define NMGLOELGMNM__CTOR_OFFSET UNITYSDK_OFFSET(0x1208D5B0)

inline static constexpr unsigned int NMGLOELGMNM_TypeDefinitionIndex = 68085;

class NMGLOELGMNM : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::IBIFGHBHBDI*>* HHEAOFPFHLJ; // 0x20
	::System::Collections::Generic::List_1<::MoleMole::Config::MonsterStrengthType>* ENBFAEFPMCD; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* NPPDDDNBBHJ; // 0x30
	::System::Collections::Generic::List_1<::System::String*>* IJJFIOBDLEG; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* FLPIHHBENAM; // 0x40
	::Il2CppArray<::HOIFMLPFFMC*>* KEKFKAKCFFB; // 0x48
	::System::Boolean OJEMHFIIJGO; // 0x50
	::System::Boolean ILEKODLPAJH; // 0x51
	::System::Boolean JPEGDFNNDEA; // 0x52

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGLOELGMNM__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + NMGLOELGMNM_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::EEBGFBABCKC GPEEIAJLJGH()
	{
		return ((::EEBGFBABCKC(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGLOELGMNM_GPEEIAJLJGH_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* MHNCDKECOBE()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGLOELGMNM_MHNCDKECOBE_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NMGLOELGMNM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NMGLOELGMNM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGLOELGMNM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGLOELGMNM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NMGLOELGMNM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NMGLOELGMNM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NMGLOELGMNM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NMGLOELGMNM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NMGLOELGMNM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + NMGLOELGMNM_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* JLDAJDDEODE()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGLOELGMNM_JLDAJDDEODE_OFFSET))(this);
	}

	static ::NMGLOELGMNM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NMGLOELGMNM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NMGLOELGMNM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NMGLOELGMNM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
