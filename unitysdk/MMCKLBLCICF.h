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

#define MMCKLBLCICF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14919060)
#define MMCKLBLCICF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14918FC0)
#define MMCKLBLCICF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x149195F0)
#define MMCKLBLCICF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14919590)
#define MMCKLBLCICF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14919170)
#define MMCKLBLCICF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x149191F0)
#define MMCKLBLCICF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14918DC0)
#define MMCKLBLCICF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x149198E0)
#define MMCKLBLCICF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14919160)
#define MMCKLBLCICF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14919A40)
#define MMCKLBLCICF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14919AD0)
#define MMCKLBLCICF__CTOR_OFFSET UNITYSDK_OFFSET(0x14919850)

inline static constexpr unsigned int MMCKLBLCICF_TypeDefinitionIndex = 45649;

class MMCKLBLCICF : public ::GBCCHDJADGP
{
public:
	::JCPBPCODHDD* JFNJFFHKKJJ; // 0x30
	::JNLJCNHHLDP* MALMNGABOEK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCKLBLCICF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCKLBLCICF_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MMCKLBLCICF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCKLBLCICF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCKLBLCICF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MMCKLBLCICF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MMCKLBLCICF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MMCKLBLCICF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MMCKLBLCICF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MMCKLBLCICF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MMCKLBLCICF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MMCKLBLCICF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCKLBLCICF_MGINDKKHBJL_OFFSET))(this);
	}

	static ::MMCKLBLCICF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MMCKLBLCICF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MMCKLBLCICF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
