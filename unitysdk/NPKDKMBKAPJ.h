#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NPKDKMBKAPJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x11826AF0)
#define NPKDKMBKAPJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x11826A50)
#define NPKDKMBKAPJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x11827020)
#define NPKDKMBKAPJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11826FC0)
#define NPKDKMBKAPJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x11826C00)
#define NPKDKMBKAPJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x11826C80)
#define NPKDKMBKAPJ_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x11826410)
#define NPKDKMBKAPJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x11827500)
#define NPKDKMBKAPJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x11826BF0)
#define NPKDKMBKAPJ_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x11827470)
#define NPKDKMBKAPJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x118272C0)
#define NPKDKMBKAPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11827230)

inline static constexpr unsigned int NPKDKMBKAPJ_TypeDefinitionIndex = 57325;

class NPKDKMBKAPJ : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* CANDBEOIOBA; // 0x30
	::JNLJCNHHLDP* FGDJKAMJKAA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKDKMBKAPJ__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKDKMBKAPJ_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NPKDKMBKAPJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKDKMBKAPJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKDKMBKAPJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NPKDKMBKAPJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPKDKMBKAPJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NPKDKMBKAPJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NPKDKMBKAPJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPKDKMBKAPJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKDKMBKAPJ_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NPKDKMBKAPJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NPKDKMBKAPJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NPKDKMBKAPJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NPKDKMBKAPJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPKDKMBKAPJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
