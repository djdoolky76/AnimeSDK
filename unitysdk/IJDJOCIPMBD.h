#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JNLJCNHHLDP.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IJDJOCIPMBD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19D188A0)
#define IJDJOCIPMBD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19D18810)
#define IJDJOCIPMBD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19D18C80)
#define IJDJOCIPMBD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19D18C20)
#define IJDJOCIPMBD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19D189B0)
#define IJDJOCIPMBD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19D18A30)
#define IJDJOCIPMBD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19D18E70)
#define IJDJOCIPMBD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19D189A0)
#define IJDJOCIPMBD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19D18FD0)
#define IJDJOCIPMBD__CTOR_OFFSET UNITYSDK_OFFSET(0x19D18E60)

inline static constexpr unsigned int IJDJOCIPMBD_TypeDefinitionIndex = 62370;

class IJDJOCIPMBD : public ::JNLJCNHHLDP
{
public:
	::System::String* FACLKKOMJDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJDJOCIPMBD__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IJDJOCIPMBD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::JNLJCNHHLDP* DFKGBHLNJNB()
	{
		return ((::JNLJCNHHLDP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJDJOCIPMBD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJDJOCIPMBD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IJDJOCIPMBD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJDJOCIPMBD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IJDJOCIPMBD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJDJOCIPMBD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IJDJOCIPMBD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IJDJOCIPMBD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IJDJOCIPMBD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::IJDJOCIPMBD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IJDJOCIPMBD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IJDJOCIPMBD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
