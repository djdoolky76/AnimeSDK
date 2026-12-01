#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define KMPDPGGHBCN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15868C10)
#define KMPDPGGHBCN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15868B80)
#define KMPDPGGHBCN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15868FD0)
#define KMPDPGGHBCN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15868F70)
#define KMPDPGGHBCN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15868D20)
#define KMPDPGGHBCN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15868DA0)
#define KMPDPGGHBCN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15868950)
#define KMPDPGGHBCN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15869220)
#define KMPDPGGHBCN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15868D10)
#define KMPDPGGHBCN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15869530)
#define KMPDPGGHBCN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15869380)
#define KMPDPGGHBCN__CTOR_OFFSET UNITYSDK_OFFSET(0x15869190)

inline static constexpr unsigned int KMPDPGGHBCN_TypeDefinitionIndex = 93241;

class KMPDPGGHBCN : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* AAOCPBIGLIL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPDPGGHBCN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPDPGGHBCN_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KMPDPGGHBCN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPDPGGHBCN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPDPGGHBCN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KMPDPGGHBCN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KMPDPGGHBCN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KMPDPGGHBCN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KMPDPGGHBCN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KMPDPGGHBCN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KMPDPGGHBCN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KMPDPGGHBCN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KMPDPGGHBCN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KMPDPGGHBCN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KMPDPGGHBCN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMPDPGGHBCN_MGINDKKHBJL_OFFSET))(this);
	}
};
