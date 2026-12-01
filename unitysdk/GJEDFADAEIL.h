#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CAMCEJHDNNH;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GJEDFADAEIL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x197E8940)
#define GJEDFADAEIL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x197E8740)
#define GJEDFADAEIL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x197E7950)
#define GJEDFADAEIL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x197E78F0)
#define GJEDFADAEIL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x197E8A50)
#define GJEDFADAEIL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x197E8AD0)
#define GJEDFADAEIL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x197EB3C0)
#define GJEDFADAEIL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x197E8A40)
#define GJEDFADAEIL_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x197E7850)
#define GJEDFADAEIL_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x197EB6D0)
#define GJEDFADAEIL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x197EB520)
#define GJEDFADAEIL__CTOR_OFFSET UNITYSDK_OFFSET(0x197EB330)

inline static constexpr unsigned int GJEDFADAEIL_TypeDefinitionIndex = 39567;

class GJEDFADAEIL : public ::LLJPPKIGDCN
{
public:
	::CAMCEJHDNNH* KGHFBNMMGCN; // 0x20
	::MoleMole::Config::DynamicFloat* FMNHBHONPDP; // 0x28
	::MoleMole::Config::DynamicInt* OPLJGNODIPB; // 0x30
	::MoleMole::Config::DynamicFloat* IFGCLGNGFEB; // 0x38
	::CAMCEJHDNNH* NJLNAAAIDFF; // 0x40
	::MoleMole::Config::DynamicFloat* BCDKHGEKAIL; // 0x48
	::MoleMole::Config::DynamicFloat* MDAIENDCIIM; // 0x50
	::System::String* NNBDPJNMBBH; // 0x58
	::System::String* GFFEHGPGAMM; // 0x60
	::System::String* OCLDIPOFLJC; // 0x68
	::MoleMole::Config::DynamicFloat* DDDOELPLFJL; // 0x70
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* HGOGLNNMMCJ; // 0x78
	::CAMCEJHDNNH* MIGDIMPNFNA; // 0x80
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* JCEGEOEJLFN; // 0x88
	::MoleMole::Config::DynamicFloat* DKLMMNFIKAB; // 0x90
	::CAMCEJHDNNH* EGNKBFDJFBF; // 0x98
	::MoleMole::Config::DynamicFloat* CJLGFBPLOHK; // 0xA0
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PCMPNKENIBI; // 0xA8
	::MoleMole::Config::DynamicFloat* BKDNCKIKNDH; // 0xB0
	::MoleMole::Config::DynamicInt* DILABCCENHM; // 0xB8
	::CAMCEJHDNNH* KLFPACMECEM; // 0xC0
	::MoleMole::Config::AbilityTargetting MCDPGOAJFLJ; // 0xC8
	::MoleMole::Config::AbilityTargetting FPGCANBCOOB; // 0xCC
	::System::Boolean IAMKMLFIFOA; // 0xD0
	::System::Boolean BKDNMOHLKDE; // 0xD1
	::System::Boolean EGBKKENCEEB; // 0xD2

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJEDFADAEIL__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + GJEDFADAEIL_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GJEDFADAEIL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GJEDFADAEIL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJEDFADAEIL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJEDFADAEIL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GJEDFADAEIL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GJEDFADAEIL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GJEDFADAEIL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GJEDFADAEIL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::GJEDFADAEIL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GJEDFADAEIL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GJEDFADAEIL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + GJEDFADAEIL_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GJEDFADAEIL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GJEDFADAEIL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
