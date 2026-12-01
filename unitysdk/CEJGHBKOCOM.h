#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class HOIFMLPFFMC;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CEJGHBKOCOM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18491040)
#define CEJGHBKOCOM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18490F80)
#define CEJGHBKOCOM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18490A40)
#define CEJGHBKOCOM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x184909E0)
#define CEJGHBKOCOM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18491150)
#define CEJGHBKOCOM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x184911D0)
#define CEJGHBKOCOM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18491EF0)
#define CEJGHBKOCOM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18491140)
#define CEJGHBKOCOM_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x18491BF0)
#define CEJGHBKOCOM_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x18491E50)
#define CEJGHBKOCOM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18491CA0)
#define CEJGHBKOCOM__CTOR_OFFSET UNITYSDK_OFFSET(0x18491C90)

inline static constexpr unsigned int CEJGHBKOCOM_TypeDefinitionIndex = 49582;

class CEJGHBKOCOM : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* BFALDAHBFPG; // 0x20
	::MoleMole::Config::DynamicFloat* HBAEJNHPAOI; // 0x28
	::MoleMole::Config::DynamicFloat* LJHDBNNDGEC; // 0x30
	::System::Collections::Generic::List_1<::HOIFMLPFFMC*>* CJGDNMDABGG; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* INEAMBCHIHF; // 0x40
	::MoleMole::Config::DynamicFloat* DBONBFCFMJH; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEJGHBKOCOM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CEJGHBKOCOM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CEJGHBKOCOM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEJGHBKOCOM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEJGHBKOCOM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CEJGHBKOCOM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + CEJGHBKOCOM_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CEJGHBKOCOM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CEJGHBKOCOM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CEJGHBKOCOM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CEJGHBKOCOM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + CEJGHBKOCOM_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CEJGHBKOCOM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CEJGHBKOCOM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CEJGHBKOCOM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CEJGHBKOCOM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
