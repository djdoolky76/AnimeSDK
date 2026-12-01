#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/TeamRelationship.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class GBHLJBLHOOD;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GCJEGLGMCPE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x198966B0)
#define GCJEGLGMCPE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x198965F0)
#define GCJEGLGMCPE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19896010)
#define GCJEGLGMCPE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19895FB0)
#define GCJEGLGMCPE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x198967C0)
#define GCJEGLGMCPE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19896840)
#define GCJEGLGMCPE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19897270)
#define GCJEGLGMCPE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x198967B0)
#define GCJEGLGMCPE_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x19895F10)
#define GCJEGLGMCPE_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x198973D0)
#define GCJEGLGMCPE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19897470)
#define GCJEGLGMCPE__CTOR_OFFSET UNITYSDK_OFFSET(0x19897260)

inline static constexpr unsigned int GCJEGLGMCPE_TypeDefinitionIndex = 55228;

class GCJEGLGMCPE : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* IFMDFLCMEMM; // 0x20
	::GBHLJBLHOOD* ELBCDDAFOCE; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Config::TeamRelationship>* IFKPPDMALEJ; // 0x30
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PMEDNEJHNIL; // 0x38
	::MoleMole::Config::DynamicString* MCMBFDIFPHA; // 0x40
	::System::Collections::Generic::List_1<::System::String*>* GCBIKMCOGND; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCJEGLGMCPE__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + GCJEGLGMCPE_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GCJEGLGMCPE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GCJEGLGMCPE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCJEGLGMCPE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCJEGLGMCPE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GCJEGLGMCPE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GCJEGLGMCPE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GCJEGLGMCPE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GCJEGLGMCPE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GCJEGLGMCPE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + GCJEGLGMCPE_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GCJEGLGMCPE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GCJEGLGMCPE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GCJEGLGMCPE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GCJEGLGMCPE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
