#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/MoleMole/Config/HitForwardType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class IKMMKKANLJD;
class LMPCMNNFLHO;
class LODKMMPEDHL;
class OGGIFABIJHN;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class String; }

#define NIANPDKKNCP_BIADEBBCEKH_OFFSET UNITYSDK_OFFSET(0x1207F740)
#define NIANPDKKNCP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1207ED30)
#define NIANPDKKNCP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1207ECD0)
#define NIANPDKKNCP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1207DB50)
#define NIANPDKKNCP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1207DBD0)
#define NIANPDKKNCP_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x1207DAD0)
#define NIANPDKKNCP_IDANEINLCJF_OFFSET UNITYSDK_OFFSET(0x1207FC90)
#define NIANPDKKNCP_JBFFIGNILAM_OFFSET UNITYSDK_OFFSET(0x1207F510)
#define NIANPDKKNCP_JBJHKOKIHHK_OFFSET UNITYSDK_OFFSET(0x1207F8A0)
#define NIANPDKKNCP_JMJNMICCHLB_OFFSET UNITYSDK_OFFSET(0x1207F7E0)
#define NIANPDKKNCP_KDFPHJGFOKO_OFFSET UNITYSDK_OFFSET(0x1207F920)
#define NIANPDKKNCP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1207DA50)
#define NIANPDKKNCP__CTOR_OFFSET UNITYSDK_OFFSET(0x1207DA40)

inline static constexpr unsigned int NIANPDKKNCP_TypeDefinitionIndex = 64286;

class NIANPDKKNCP : public ::System::Object
{
public:
	::LMPCMNNFLHO* HNELPLMOGFJ; // 0x10
	::MoleMole::Config::DynamicFloat* HFAAFHNHJEF; // 0x18
	::IKMMKKANLJD* CBDLFKPMKII; // 0x20
	::System::String* BNMLIPBEFND; // 0x28
	::System::Int32 DFPLEMNCGNG; // 0x30
	::System::Boolean IKLKBCBOLLC; // 0x34
	::System::Boolean BECJEINHBMO; // 0x35
	::System::Boolean HHJKCMPACLG; // 0x36
	::System::Boolean BMPKBCDHGCH; // 0x37
	::System::Boolean PBLANAAIJJL; // 0x38
	::System::Boolean CBPKPCOAJJM; // 0x39
	::System::Boolean POGMCGNIDFO; // 0x3A
	::System::Byte _padding0[0x1];
	::MoleMole::Config::HitForwardType JDMILFGNANA; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIANPDKKNCP__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Boolean MPEEKMJBGEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NIANPDKKNCP__CTOR_1_OFFSET))(this, MPEEKMJBGEC);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NIANPDKKNCP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NIANPDKKNCP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NIANPDKKNCP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Int32 JBFFIGNILAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIANPDKKNCP_JBFFIGNILAM_OFFSET))(this);
	}

	::MoleMole::Config::BuffGroupName BIADEBBCEKH()
	{
		return ((::MoleMole::Config::BuffGroupName(*)(::PVOID))((::PBYTE)hIl2Cpp + NIANPDKKNCP_BIADEBBCEKH_OFFSET))(this);
	}

	::OGGIFABIJHN* JBJHKOKIHHK()
	{
		return ((::OGGIFABIJHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIANPDKKNCP_JBJHKOKIHHK_OFFSET))(this);
	}

	::IKMMKKANLJD* KDFPHJGFOKO()
	{
		return ((::IKMMKKANLJD*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIANPDKKNCP_KDFPHJGFOKO_OFFSET))(this);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIANPDKKNCP_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Int32 IDANEINLCJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIANPDKKNCP_IDANEINLCJF_OFFSET))(this);
	}

	::System::Boolean JMJNMICCHLB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIANPDKKNCP_JMJNMICCHLB_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NIANPDKKNCP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
