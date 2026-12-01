#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLCAMJIBDJG.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBCCHDJADGP;
class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define LKOJIAEKBGN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15A2F050)
#define LKOJIAEKBGN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15A2EFC0)
#define LKOJIAEKBGN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15A2F410)
#define LKOJIAEKBGN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15A2F3B0)
#define LKOJIAEKBGN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15A2F160)
#define LKOJIAEKBGN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15A2F1E0)
#define LKOJIAEKBGN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15A2ED80)
#define LKOJIAEKBGN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15A2F720)
#define LKOJIAEKBGN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15A2F150)
#define LKOJIAEKBGN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15A2F690)
#define LKOJIAEKBGN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15A2F880)
#define LKOJIAEKBGN__CTOR_OFFSET UNITYSDK_OFFSET(0x15A2F600)

inline static constexpr unsigned int LKOJIAEKBGN_TypeDefinitionIndex = 81437;

class LKOJIAEKBGN : public ::NLCAMJIBDJG
{
public:
	::JNLJCNHHLDP* EJCEFEFFDDI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOJIAEKBGN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOJIAEKBGN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LKOJIAEKBGN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOJIAEKBGN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOJIAEKBGN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LKOJIAEKBGN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKOJIAEKBGN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKOJIAEKBGN_MGINDKKHBJL_OFFSET))(this);
	}

	static ::LKOJIAEKBGN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LKOJIAEKBGN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LKOJIAEKBGN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::LKOJIAEKBGN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LKOJIAEKBGN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKOJIAEKBGN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LKOJIAEKBGN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LKOJIAEKBGN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
