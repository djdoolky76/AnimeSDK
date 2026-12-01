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

#define ENLBJIBDCLG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x154D9620)
#define ENLBJIBDCLG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x154D9580)
#define ENLBJIBDCLG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x154D9BB0)
#define ENLBJIBDCLG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x154D9B50)
#define ENLBJIBDCLG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x154D9730)
#define ENLBJIBDCLG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x154D97B0)
#define ENLBJIBDCLG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x154D9440)
#define ENLBJIBDCLG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x154D9EA0)
#define ENLBJIBDCLG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x154D9720)
#define ENLBJIBDCLG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x154DA000)
#define ENLBJIBDCLG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x154DA090)
#define ENLBJIBDCLG__CTOR_OFFSET UNITYSDK_OFFSET(0x154D9E10)

inline static constexpr unsigned int ENLBJIBDCLG_TypeDefinitionIndex = 69555;

class ENLBJIBDCLG : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* AAOCPBIGLIL; // 0x30
	::JNLJCNHHLDP* PFNHGPFCJCD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLBJIBDCLG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLBJIBDCLG_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ENLBJIBDCLG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLBJIBDCLG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLBJIBDCLG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ENLBJIBDCLG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ENLBJIBDCLG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ENLBJIBDCLG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ENLBJIBDCLG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ENLBJIBDCLG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ENLBJIBDCLG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ENLBJIBDCLG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENLBJIBDCLG_MGINDKKHBJL_OFFSET))(this);
	}

	static ::ENLBJIBDCLG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ENLBJIBDCLG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ENLBJIBDCLG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
