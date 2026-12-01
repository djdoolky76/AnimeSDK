#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGHEEKEEDNI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JCHMBNHPMLD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x163ABCB0)
#define JCHMBNHPMLD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x163ABC40)
#define JCHMBNHPMLD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x163AC360)
#define JCHMBNHPMLD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x163AC300)
#define JCHMBNHPMLD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x163ABDC0)
#define JCHMBNHPMLD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x163ABE40)
#define JCHMBNHPMLD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x163AC6B0)
#define JCHMBNHPMLD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x163ABDB0)
#define JCHMBNHPMLD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x163AC810)
#define JCHMBNHPMLD__CTOR_OFFSET UNITYSDK_OFFSET(0x163AC6A0)

inline static constexpr unsigned int JCHMBNHPMLD_TypeDefinitionIndex = 82815;

class JCHMBNHPMLD : public ::CGHEEKEEDNI
{
public:
	::System::String* EJNBJPOIPOM; // 0x20
	::System::String* KADEEOKNODC; // 0x28
	::System::Int32 JLDFJPCEBEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCHMBNHPMLD__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JCHMBNHPMLD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::CGHEEKEEDNI* DFKGBHLNJNB()
	{
		return ((::CGHEEKEEDNI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCHMBNHPMLD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCHMBNHPMLD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JCHMBNHPMLD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JCHMBNHPMLD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JCHMBNHPMLD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JCHMBNHPMLD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JCHMBNHPMLD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JCHMBNHPMLD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::JCHMBNHPMLD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JCHMBNHPMLD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JCHMBNHPMLD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JCHMBNHPMLD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
