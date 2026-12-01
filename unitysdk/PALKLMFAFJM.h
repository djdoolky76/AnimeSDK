#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class EEFILLIOPKM;
class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PALKLMFAFJM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18AA2990)
#define PALKLMFAFJM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18AA2930)
#define PALKLMFAFJM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18AA2580)
#define PALKLMFAFJM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18AA2600)
#define PALKLMFAFJM__CTOR_OFFSET UNITYSDK_OFFSET(0x18AA2BA0)

inline static constexpr unsigned int PALKLMFAFJM_TypeDefinitionIndex = 72594;

class PALKLMFAFJM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::EEFILLIOPKM*>* DFADJNOJMLA; // 0x10
	::System::String* GLEDCLONKEK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PALKLMFAFJM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PALKLMFAFJM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PALKLMFAFJM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PALKLMFAFJM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PALKLMFAFJM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
