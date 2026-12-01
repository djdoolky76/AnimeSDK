#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/EtherEyesObjectConfig.h"
#include "unitysdk/MoleMole/Config/EtherEyesObjectSize.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FMMBIACECMF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x160478D0)
#define FMMBIACECMF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x160477D0)
#define FMMBIACECMF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16046D00)
#define FMMBIACECMF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16046CA0)
#define FMMBIACECMF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x160479E0)
#define FMMBIACECMF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16047A60)
#define FMMBIACECMF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16049CD0)
#define FMMBIACECMF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x160479D0)
#define FMMBIACECMF_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x16046C00)
#define FMMBIACECMF_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x16049A80)
#define FMMBIACECMF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16049B20)
#define FMMBIACECMF__CTOR_OFFSET UNITYSDK_OFFSET(0x16049A00)

inline static constexpr unsigned int FMMBIACECMF_TypeDefinitionIndex = 91419;

class FMMBIACECMF : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* CNIFNCJCHEB; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* LEKGDGIIJLC; // 0x28
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* EDGLMLDFCGE; // 0x30
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* BOJOFFLCIBA; // 0x38
	::System::String* GEAGGDGINLP; // 0x40
	::MoleMole::Config::ConfigPosRot* OILBCIOGJCK; // 0x48
	::System::String* GKAILAOPMML; // 0x50
	::MoleMole::Config::DynamicFloat* NMKDLGFNGOD; // 0x58
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* JAMHNKNGDDC; // 0x60
	::MoleMole::Config::EtherEyesObjectConfig HPBIEOJJILC; // 0x68
	::System::Int32 FIBBMJIADJO; // 0x80
	::System::Boolean APDDOHPLOKK; // 0x84
	::System::Boolean ONFJIGPNLMC; // 0x85
	::System::Boolean HOCDEEEEFNI; // 0x86
	::System::Boolean AIBEKDCJEBJ; // 0x87
	::System::Single LGACDPKLPGM; // 0x88
	::System::Boolean LOELGOHEJHF; // 0x8C
	::System::Boolean OKNKIDKLJIK; // 0x8D
	::System::Boolean FABODDEMAID; // 0x8E
	::System::Byte _padding0[0x1];
	::MoleMole::Config::EtherEyesObjectSize ENPLGPBELAH; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMBIACECMF__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + FMMBIACECMF_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FMMBIACECMF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FMMBIACECMF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMBIACECMF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMMBIACECMF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FMMBIACECMF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + FMMBIACECMF_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FMMBIACECMF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FMMBIACECMF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FMMBIACECMF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FMMBIACECMF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FMMBIACECMF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FMMBIACECMF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FMMBIACECMF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FMMBIACECMF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
