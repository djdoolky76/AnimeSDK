#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILPDPIDIBPP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CGHEEKEEDNI;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define IPNNPHBPPPF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x160BEB00)
#define IPNNPHBPPPF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x160BEAB0)
#define IPNNPHBPPPF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x160BED50)
#define IPNNPHBPPPF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x160BECC0)
#define IPNNPHBPPPF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x160BEC10)
#define IPNNPHBPPPF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x160BEC90)
#define IPNNPHBPPPF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x160BEDC0)
#define IPNNPHBPPPF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x160BEC00)
#define IPNNPHBPPPF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x160BEF20)
#define IPNNPHBPPPF__CTOR_OFFSET UNITYSDK_OFFSET(0x160BEDB0)

inline static constexpr unsigned int IPNNPHBPPPF_TypeDefinitionIndex = 79663;

class IPNNPHBPPPF : public ::ILPDPIDIBPP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNNPHBPPPF__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IPNNPHBPPPF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::CGHEEKEEDNI* DFKGBHLNJNB()
	{
		return ((::CGHEEKEEDNI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNNPHBPPPF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNNPHBPPPF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IPNNPHBPPPF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IPNNPHBPPPF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IPNNPHBPPPF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IPNNPHBPPPF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IPNNPHBPPPF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IPNNPHBPPPF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IPNNPHBPPPF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::IPNNPHBPPPF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IPNNPHBPPPF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IPNNPHBPPPF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
