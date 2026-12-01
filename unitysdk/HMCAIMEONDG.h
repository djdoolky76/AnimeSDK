#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBMIPHGKLIM.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class AHPHGJCLHDJ;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HMCAIMEONDG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19CE6690)
#define HMCAIMEONDG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19CE6540)
#define HMCAIMEONDG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19CE5C10)
#define HMCAIMEONDG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19CE5BB0)
#define HMCAIMEONDG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19CE67A0)
#define HMCAIMEONDG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19CE6820)
#define HMCAIMEONDG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19CE81B0)
#define HMCAIMEONDG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19CE6790)
#define HMCAIMEONDG_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x19CE5B10)
#define HMCAIMEONDG_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x19CE82A0)
#define HMCAIMEONDG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19CE8030)
#define HMCAIMEONDG__CTOR_OFFSET UNITYSDK_OFFSET(0x19CE8020)

inline static constexpr unsigned int HMCAIMEONDG_TypeDefinitionIndex = 85677;

class HMCAIMEONDG : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* FLGNOHOFLBJ; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* IGEOILIDDBE; // 0x28
	::MoleMole::Config::DynamicFloat* CLIIFCJHBFM; // 0x30
	::System::String* CLEBCOEDDPJ; // 0x38
	::System::String* FNBFCJNHOGI; // 0x40
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PCMBOOBKCLH; // 0x48
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* AOABEIOMCJI; // 0x50
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* EEFHDPOPPBD; // 0x58
	::MoleMole::Config::DynamicFloat* LDBOOPABJKG; // 0x60
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* LKLOOMDFBJC; // 0x68
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* BNOEAKLHGOP; // 0x70
	::AHPHGJCLHDJ* GNMMNOADEPJ; // 0x78
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* MLIFDPBJJJO; // 0x80
	::EBMIPHGKLIM EDAJOGJKIHA; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCAIMEONDG__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + HMCAIMEONDG_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HMCAIMEONDG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HMCAIMEONDG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCAIMEONDG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMCAIMEONDG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HMCAIMEONDG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HMCAIMEONDG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HMCAIMEONDG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HMCAIMEONDG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HMCAIMEONDG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HMCAIMEONDG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HMCAIMEONDG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + HMCAIMEONDG_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HMCAIMEONDG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HMCAIMEONDG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
