#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OKONPANAFAM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19270D80)
#define OKONPANAFAM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19270D20)
#define OKONPANAFAM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19271050)
#define OKONPANAFAM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x192710D0)
#define OKONPANAFAM__CTOR_OFFSET UNITYSDK_OFFSET(0x19271430)

inline static constexpr unsigned int OKONPANAFAM_TypeDefinitionIndex = 76927;

class OKONPANAFAM : public ::System::Object
{
public:
	::System::String* GLEBJNLNLBF; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* HKJFMLEPAFE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKONPANAFAM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKONPANAFAM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OKONPANAFAM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OKONPANAFAM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OKONPANAFAM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
