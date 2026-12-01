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

#define NJJECAHIGAK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x117D1120)
#define NJJECAHIGAK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x117D1080)
#define NJJECAHIGAK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x117D16B0)
#define NJJECAHIGAK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x117D1650)
#define NJJECAHIGAK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x117D1230)
#define NJJECAHIGAK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x117D12B0)
#define NJJECAHIGAK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x117D0B90)
#define NJJECAHIGAK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x117D19A0)
#define NJJECAHIGAK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x117D1220)
#define NJJECAHIGAK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x117D1B00)
#define NJJECAHIGAK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x117D1B90)
#define NJJECAHIGAK__CTOR_OFFSET UNITYSDK_OFFSET(0x117D1910)

inline static constexpr unsigned int NJJECAHIGAK_TypeDefinitionIndex = 92376;

class NJJECAHIGAK : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* MALMNGABOEK; // 0x30
	::JCPBPCODHDD* JFNJFFHKKJJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJECAHIGAK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJECAHIGAK_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NJJECAHIGAK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJECAHIGAK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJECAHIGAK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NJJECAHIGAK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJJECAHIGAK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NJJECAHIGAK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NJJECAHIGAK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NJJECAHIGAK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NJJECAHIGAK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJJECAHIGAK_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJJECAHIGAK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NJJECAHIGAK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NJJECAHIGAK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJJECAHIGAK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
