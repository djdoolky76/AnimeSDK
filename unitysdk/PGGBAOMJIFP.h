#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JCPBPCODHDD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PGGBAOMJIFP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C195750)
#define PGGBAOMJIFP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C1956C0)
#define PGGBAOMJIFP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C195EC0)
#define PGGBAOMJIFP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C195E60)
#define PGGBAOMJIFP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C195860)
#define PGGBAOMJIFP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C1958E0)
#define PGGBAOMJIFP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1C195250)
#define PGGBAOMJIFP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C1964A0)
#define PGGBAOMJIFP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C195850)
#define PGGBAOMJIFP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1C196260)
#define PGGBAOMJIFP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C1962F0)
#define PGGBAOMJIFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C196160)

inline static constexpr unsigned int PGGBAOMJIFP_TypeDefinitionIndex = 91320;

class PGGBAOMJIFP : public ::GBCCHDJADGP
{
public:
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> BEPGAMBNGNG; // 0x30
	::System::Byte _padding0[0x18];
	::JCPBPCODHDD* IEMHCHJBMIC; // 0x50
	::HJMKCJBNIKK_1<::System::Single> BCMEHODPCKN; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGBAOMJIFP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGBAOMJIFP_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PGGBAOMJIFP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGBAOMJIFP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGBAOMJIFP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PGGBAOMJIFP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PGGBAOMJIFP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PGGBAOMJIFP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGBAOMJIFP_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PGGBAOMJIFP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PGGBAOMJIFP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PGGBAOMJIFP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PGGBAOMJIFP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PGGBAOMJIFP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PGGBAOMJIFP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PGGBAOMJIFP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
