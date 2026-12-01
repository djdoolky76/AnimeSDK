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

#define KNCENDFONHJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1815A960)
#define KNCENDFONHJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1815A910)
#define KNCENDFONHJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1815AD10)
#define KNCENDFONHJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1815ACB0)
#define KNCENDFONHJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1815AA70)
#define KNCENDFONHJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1815AAF0)
#define KNCENDFONHJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1815B080)
#define KNCENDFONHJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1815AA60)
#define KNCENDFONHJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1815AED0)
#define KNCENDFONHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1815AEC0)

inline static constexpr unsigned int KNCENDFONHJ_TypeDefinitionIndex = 53629;

class KNCENDFONHJ : public ::IBCBAPBPPDK
{
public:
	::System::Collections::Generic::List_1<::OPOFDGFEDPN*>* HLHLCBBLNMP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCENDFONHJ__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KNCENDFONHJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::IBCBAPBPPDK* DFKGBHLNJNB()
	{
		return ((::IBCBAPBPPDK*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCENDFONHJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCENDFONHJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KNCENDFONHJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KNCENDFONHJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KNCENDFONHJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KNCENDFONHJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KNCENDFONHJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KNCENDFONHJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KNCENDFONHJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KNCENDFONHJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KNCENDFONHJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KNCENDFONHJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
