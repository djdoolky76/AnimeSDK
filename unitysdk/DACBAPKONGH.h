#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJNCFIBHCOH.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/HJMKCJBNIKK_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JNLJCNHHLDP;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DACBAPKONGH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18F87730)
#define DACBAPKONGH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18F87650)
#define DACBAPKONGH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18F88CB0)
#define DACBAPKONGH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18F88C50)
#define DACBAPKONGH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18F87840)
#define DACBAPKONGH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18F878C0)
#define DACBAPKONGH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x18F860E0)
#define DACBAPKONGH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18F89370)
#define DACBAPKONGH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18F87830)
#define DACBAPKONGH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x18F894D0)
#define DACBAPKONGH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18F891C0)
#define DACBAPKONGH__CTOR_OFFSET UNITYSDK_OFFSET(0x18F89120)

inline static constexpr unsigned int DACBAPKONGH_TypeDefinitionIndex = 68431;

class DACBAPKONGH : public ::GBCCHDJADGP
{
public:
	::JNLJCNHHLDP* AAOCPBIGLIL; // 0x30
	::HJMKCJBNIKK_1<::System::Boolean> LOCGCJDPNMO; // 0x38
	::System::Byte _padding0[0x18];
	::HJMKCJBNIKK_1<::System::Boolean> KFPLIKCOAOG; // 0x58
	::System::Byte _padding1[0x18];
	::HJMKCJBNIKK_1<::System::Boolean> NFLADBEHDDF; // 0x78
	::System::Byte _padding2[0x18];
	::JNLJCNHHLDP* PMGIEEMJHIM; // 0x98
	::HJMKCJBNIKK_1<::System::Boolean> PELPELOOCGF; // 0xA0
	::System::Byte _padding3[0x18];
	::JNLJCNHHLDP* DKELPBCFIAL; // 0xC0
	::HJMKCJBNIKK_1<::System::Boolean> KOAFHPPFFPA; // 0xC8
	::System::Byte _padding4[0x18];
	::JNLJCNHHLDP* JLEGAMAOEML; // 0xE8
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> KBLMBNKEIMP; // 0xF0
	::System::Byte _padding5[0x18];
	::HJMKCJBNIKK_1<::UnityEngine::Vector3> LLGAFEOCDOH; // 0x110
	::System::Byte _padding6[0x18];
	::FJNCFIBHCOH MAKHFBOGINN; // 0x130

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DACBAPKONGH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DACBAPKONGH_HPCMENCKIBF_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DACBAPKONGH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + DACBAPKONGH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DACBAPKONGH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DACBAPKONGH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DACBAPKONGH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DACBAPKONGH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DACBAPKONGH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DACBAPKONGH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DACBAPKONGH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DACBAPKONGH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DACBAPKONGH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DACBAPKONGH_MGINDKKHBJL_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DACBAPKONGH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DACBAPKONGH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
