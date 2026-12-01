#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define OPHNMEMKAFJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x148CC080)
#define OPHNMEMKAFJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x148CBFF0)
#define OPHNMEMKAFJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x148CC4D0)
#define OPHNMEMKAFJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x148CC470)
#define OPHNMEMKAFJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x148CC190)
#define OPHNMEMKAFJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x148CC210)
#define OPHNMEMKAFJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x148CBD00)
#define OPHNMEMKAFJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x148CC770)
#define OPHNMEMKAFJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x148CC180)
#define OPHNMEMKAFJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x148CCA80)
#define OPHNMEMKAFJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x148CC8D0)
#define OPHNMEMKAFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x148CC6E0)

inline static constexpr unsigned int OPHNMEMKAFJ_TypeDefinitionIndex = 94799;

class OPHNMEMKAFJ : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* EGFCOHNOFNP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHNMEMKAFJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHNMEMKAFJ_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OPHNMEMKAFJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHNMEMKAFJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHNMEMKAFJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OPHNMEMKAFJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OPHNMEMKAFJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OPHNMEMKAFJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OPHNMEMKAFJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OPHNMEMKAFJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OPHNMEMKAFJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OPHNMEMKAFJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OPHNMEMKAFJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OPHNMEMKAFJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHNMEMKAFJ_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OPHNMEMKAFJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
