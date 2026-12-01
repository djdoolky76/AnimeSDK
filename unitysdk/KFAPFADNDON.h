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

#define KFAPFADNDON_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C99F270)
#define KFAPFADNDON_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C99F1D0)
#define KFAPFADNDON_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C99F800)
#define KFAPFADNDON_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C99F7A0)
#define KFAPFADNDON_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C99F380)
#define KFAPFADNDON_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C99F400)
#define KFAPFADNDON_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1C99EF10)
#define KFAPFADNDON_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C99FCA0)
#define KFAPFADNDON_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C99F370)
#define KFAPFADNDON_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1C99FE00)
#define KFAPFADNDON_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C99FAF0)
#define KFAPFADNDON__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99FA60)

inline static constexpr unsigned int KFAPFADNDON_TypeDefinitionIndex = 80283;

class KFAPFADNDON : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30
	::JNLJCNHHLDP* COEMAFNHDOM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFAPFADNDON__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFAPFADNDON_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KFAPFADNDON_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFAPFADNDON_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFAPFADNDON_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KFAPFADNDON_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KFAPFADNDON_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KFAPFADNDON* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KFAPFADNDON*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KFAPFADNDON_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KFAPFADNDON_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KFAPFADNDON* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KFAPFADNDON*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KFAPFADNDON_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFAPFADNDON_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KFAPFADNDON_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
