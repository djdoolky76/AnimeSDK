#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define OFGOABFCNJG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15DE4BA0)
#define OFGOABFCNJG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15DE4B00)
#define OFGOABFCNJG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15DE51C0)
#define OFGOABFCNJG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15DE5160)
#define OFGOABFCNJG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15DE4CB0)
#define OFGOABFCNJG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15DE4D30)
#define OFGOABFCNJG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15DE47E0)
#define OFGOABFCNJG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15DE5740)
#define OFGOABFCNJG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15DE4CA0)
#define OFGOABFCNJG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15DE56B0)
#define OFGOABFCNJG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15DE5500)
#define OFGOABFCNJG__CTOR_OFFSET UNITYSDK_OFFSET(0x15DE5470)

inline static constexpr unsigned int OFGOABFCNJG_TypeDefinitionIndex = 66256;

class OFGOABFCNJG : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* FGDJKAMJKAA; // 0x30
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGOABFCNJG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGOABFCNJG_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OFGOABFCNJG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGOABFCNJG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGOABFCNJG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OFGOABFCNJG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OFGOABFCNJG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OFGOABFCNJG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OFGOABFCNJG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OFGOABFCNJG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OFGOABFCNJG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGOABFCNJG_MGINDKKHBJL_OFFSET))(this);
	}

	static ::OFGOABFCNJG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OFGOABFCNJG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OFGOABFCNJG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OFGOABFCNJG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
