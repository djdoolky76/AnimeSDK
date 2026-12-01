#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLHCNNHCJIG.h"
#include "unitysdk/MILDEAHBCHI.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define AAKDDIHJJAN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19915F50)
#define AAKDDIHJJAN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19915EE0)
#define AAKDDIHJJAN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19915D30)
#define AAKDDIHJJAN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19915CD0)
#define AAKDDIHJJAN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19916060)
#define AAKDDIHJJAN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x199160E0)
#define AAKDDIHJJAN_GNDJKJFOFFC_OFFSET UNITYSDK_OFFSET(0x19915C80)
#define AAKDDIHJJAN_HGODDBKGEAP_OFFSET UNITYSDK_OFFSET(0x19916450)
#define AAKDDIHJJAN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x199162F0)
#define AAKDDIHJJAN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19916050)
#define AAKDDIHJJAN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x199164E0)
#define AAKDDIHJJAN__CTOR_OFFSET UNITYSDK_OFFSET(0x19916280)

inline static constexpr unsigned int AAKDDIHJJAN_TypeDefinitionIndex = 93338;

class AAKDDIHJJAN : public ::GLHCNNHCJIG
{
public:
	::MoleMole::Config::BuffGroupName BNABIPAMLGC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAKDDIHJJAN__CTOR_OFFSET))(this);
	}

	::MILDEAHBCHI GNDJKJFOFFC()
	{
		return ((::MILDEAHBCHI(*)(::PVOID))((::PBYTE)hIl2Cpp + AAKDDIHJJAN_GNDJKJFOFFC_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AAKDDIHJJAN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AAKDDIHJJAN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GLHCNNHCJIG* DFKGBHLNJNB()
	{
		return ((::GLHCNNHCJIG*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAKDDIHJJAN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAKDDIHJJAN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AAKDDIHJJAN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AAKDDIHJJAN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AAKDDIHJJAN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AAKDDIHJJAN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::MILDEAHBCHI HGODDBKGEAP()
	{
		return ((::MILDEAHBCHI(*)(::PVOID))((::PBYTE)hIl2Cpp + AAKDDIHJJAN_HGODDBKGEAP_OFFSET))(this);
	}

	static ::AAKDDIHJJAN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AAKDDIHJJAN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AAKDDIHJJAN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AAKDDIHJJAN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AAKDDIHJJAN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
