#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class HOIFMLPFFMC;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PECKONEDGCD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x116E8E40)
#define PECKONEDGCD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x116E8DA0)
#define PECKONEDGCD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x116E8710)
#define PECKONEDGCD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x116E86B0)
#define PECKONEDGCD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x116E8F50)
#define PECKONEDGCD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x116E8FD0)
#define PECKONEDGCD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x116E9EF0)
#define PECKONEDGCD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x116E8F40)
#define PECKONEDGCD_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x116E8610)
#define PECKONEDGCD_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x116EA050)
#define PECKONEDGCD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x116E9D40)
#define PECKONEDGCD__CTOR_OFFSET UNITYSDK_OFFSET(0x116E9D30)

inline static constexpr unsigned int PECKONEDGCD_TypeDefinitionIndex = 41600;

class PECKONEDGCD : public ::LLJPPKIGDCN
{
public:
	::Il2CppArray<::HOIFMLPFFMC*>* AIKKDKMOMBB; // 0x20
	::MoleMole::Config::DynamicString* GCIOJMLPPHL; // 0x28
	::MoleMole::Config::ConfigPosRot* OMAEOCPKJCJ; // 0x30
	::MoleMole::Config::ConfigPosRot* IPHBFHOPLHF; // 0x38
	::System::String* HAMPIGJLAJF; // 0x40
	::MoleMole::Config::AbilityTargetting IJNDAJNKPNO; // 0x48
	::System::Boolean HALHBPIMCAC; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PECKONEDGCD__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + PECKONEDGCD_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PECKONEDGCD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PECKONEDGCD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + PECKONEDGCD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PECKONEDGCD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PECKONEDGCD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PECKONEDGCD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PECKONEDGCD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PECKONEDGCD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PECKONEDGCD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PECKONEDGCD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PECKONEDGCD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PECKONEDGCD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PECKONEDGCD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + PECKONEDGCD_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
