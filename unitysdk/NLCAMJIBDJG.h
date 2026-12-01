#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCCHDJADGP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NLCAMJIBDJG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x137E2BB0)
#define NLCAMJIBDJG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x137E2B60)
#define NLCAMJIBDJG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x137E2E00)
#define NLCAMJIBDJG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x137E2D70)
#define NLCAMJIBDJG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x137E2CC0)
#define NLCAMJIBDJG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x137E2D40)
#define NLCAMJIBDJG_HEIADGOPPGE_OFFSET UNITYSDK_OFFSET(0x137E2EF0)
#define NLCAMJIBDJG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x137E2F00)
#define NLCAMJIBDJG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x137E2CB0)
#define NLCAMJIBDJG_MHIHHFCOCBC_OFFSET UNITYSDK_OFFSET(0x137E2B10)
#define NLCAMJIBDJG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x137E2FF0)
#define NLCAMJIBDJG__CTOR_OFFSET UNITYSDK_OFFSET(0x137E2E60)

inline static constexpr unsigned int NLCAMJIBDJG_TypeDefinitionIndex = 66003;

class NLCAMJIBDJG : public ::GBCCHDJADGP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCAMJIBDJG__CTOR_OFFSET))(this);
	}

	::System::Void MHIHHFCOCBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCAMJIBDJG_MHIHHFCOCBC_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NLCAMJIBDJG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBCCHDJADGP* DFKGBHLNJNB()
	{
		return ((::GBCCHDJADGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCAMJIBDJG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCAMJIBDJG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NLCAMJIBDJG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NLCAMJIBDJG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void HEIADGOPPGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCAMJIBDJG_HEIADGOPPGE_OFFSET))(this);
	}

	static ::NLCAMJIBDJG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NLCAMJIBDJG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NLCAMJIBDJG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::NLCAMJIBDJG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NLCAMJIBDJG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NLCAMJIBDJG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NLCAMJIBDJG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NLCAMJIBDJG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
