#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class INOMKOEIICD;
class LODKMMPEDHL;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OIDEADJBBLD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19577510)
#define OIDEADJBBLD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x195774C0)
#define OIDEADJBBLD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x195778C0)
#define OIDEADJBBLD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19577860)
#define OIDEADJBBLD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19577620)
#define OIDEADJBBLD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x195776A0)
#define OIDEADJBBLD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19577BD0)
#define OIDEADJBBLD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19577610)
#define OIDEADJBBLD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19577A80)
#define OIDEADJBBLD__CTOR_OFFSET UNITYSDK_OFFSET(0x19577A70)

inline static constexpr unsigned int OIDEADJBBLD_TypeDefinitionIndex = 60865;

class OIDEADJBBLD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::INOMKOEIICD*>* EAEBGACOCOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDEADJBBLD__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OIDEADJBBLD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::OIDEADJBBLD* DFKGBHLNJNB()
	{
		return ((::OIDEADJBBLD*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDEADJBBLD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDEADJBBLD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OIDEADJBBLD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OIDEADJBBLD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OIDEADJBBLD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OIDEADJBBLD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OIDEADJBBLD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OIDEADJBBLD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OIDEADJBBLD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::OIDEADJBBLD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OIDEADJBBLD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OIDEADJBBLD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
