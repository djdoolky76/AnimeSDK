#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBCBAPBPPDK.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class OPOFDGFEDPN;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IPJNLHDMMIM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x160BE230)
#define IPJNLHDMMIM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x160BE1E0)
#define IPJNLHDMMIM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x160BE5E0)
#define IPJNLHDMMIM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x160BE580)
#define IPJNLHDMMIM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x160BE340)
#define IPJNLHDMMIM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x160BE3C0)
#define IPJNLHDMMIM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x160BE950)
#define IPJNLHDMMIM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x160BE330)
#define IPJNLHDMMIM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x160BE7A0)
#define IPJNLHDMMIM__CTOR_OFFSET UNITYSDK_OFFSET(0x160BE790)

inline static constexpr unsigned int IPJNLHDMMIM_TypeDefinitionIndex = 56159;

class IPJNLHDMMIM : public ::IBCBAPBPPDK
{
public:
	::System::Collections::Generic::List_1<::OPOFDGFEDPN*>* HLHLCBBLNMP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJNLHDMMIM__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IPJNLHDMMIM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::IBCBAPBPPDK* DFKGBHLNJNB()
	{
		return ((::IBCBAPBPPDK*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJNLHDMMIM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPJNLHDMMIM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IPJNLHDMMIM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IPJNLHDMMIM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IPJNLHDMMIM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IPJNLHDMMIM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::IPJNLHDMMIM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IPJNLHDMMIM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IPJNLHDMMIM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IPJNLHDMMIM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IPJNLHDMMIM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IPJNLHDMMIM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
