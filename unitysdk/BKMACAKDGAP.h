#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define BKMACAKDGAP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x142170C0)
#define BKMACAKDGAP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14217020)
#define BKMACAKDGAP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14217650)
#define BKMACAKDGAP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x142175F0)
#define BKMACAKDGAP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x142171D0)
#define BKMACAKDGAP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14217250)
#define BKMACAKDGAP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14216E00)
#define BKMACAKDGAP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x142179D0)
#define BKMACAKDGAP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x142171C0)
#define BKMACAKDGAP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14217940)
#define BKMACAKDGAP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14217B30)
#define BKMACAKDGAP__CTOR_OFFSET UNITYSDK_OFFSET(0x142178B0)

inline static constexpr unsigned int BKMACAKDGAP_TypeDefinitionIndex = 63167;

class BKMACAKDGAP : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* DFODBPJCNLA; // 0x30
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMACAKDGAP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMACAKDGAP_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BKMACAKDGAP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMACAKDGAP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMACAKDGAP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BKMACAKDGAP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKMACAKDGAP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKMACAKDGAP_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKMACAKDGAP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BKMACAKDGAP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BKMACAKDGAP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BKMACAKDGAP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::BKMACAKDGAP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BKMACAKDGAP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BKMACAKDGAP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BKMACAKDGAP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
