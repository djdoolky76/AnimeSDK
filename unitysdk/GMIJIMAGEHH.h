#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GMIJIMAGEHH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1A3D3EB0)
#define GMIJIMAGEHH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1A3D3E10)
#define GMIJIMAGEHH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1A3D3A70)
#define GMIJIMAGEHH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1A3D3A10)
#define GMIJIMAGEHH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1A3D3FC0)
#define GMIJIMAGEHH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1A3D4040)
#define GMIJIMAGEHH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1A3D4AC0)
#define GMIJIMAGEHH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1A3D3FB0)
#define GMIJIMAGEHH_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x1A3D3970)
#define GMIJIMAGEHH_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x1A3D4870)
#define GMIJIMAGEHH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1A3D4910)
#define GMIJIMAGEHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3D4800)

inline static constexpr unsigned int GMIJIMAGEHH_TypeDefinitionIndex = 63779;

class GMIJIMAGEHH : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicFloat* HJFMMHCAPBC; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* OGAHFPFCAFA; // 0x28
	::MoleMole::Config::DynamicString* IAAGFEOHABB; // 0x30
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* DLHPNBDOIGK; // 0x38
	::MoleMole::Config::DynamicFloat* HJHPGKFHKEB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIJIMAGEHH__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + GMIJIMAGEHH_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GMIJIMAGEHH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GMIJIMAGEHH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIJIMAGEHH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GMIJIMAGEHH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GMIJIMAGEHH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + GMIJIMAGEHH_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GMIJIMAGEHH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GMIJIMAGEHH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GMIJIMAGEHH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GMIJIMAGEHH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GMIJIMAGEHH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GMIJIMAGEHH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GMIJIMAGEHH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GMIJIMAGEHH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
