#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COFDHKPGOBF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DFNJHFJHOON;
class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NCDEJCANMFE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16AD7050)
#define NCDEJCANMFE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16AD6FF0)
#define NCDEJCANMFE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16AD7380)
#define NCDEJCANMFE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16AD7400)
#define NCDEJCANMFE__CTOR_OFFSET UNITYSDK_OFFSET(0x16AD7D10)

inline static constexpr unsigned int NCDEJCANMFE_TypeDefinitionIndex = 59204;

class NCDEJCANMFE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::DFNJHFJHOON*>* EDKFJPDJJGH; // 0x10
	::System::String* BOIBEJPNOEN; // 0x18
	::System::Single AMEFMNKGGHB; // 0x20
	::System::Single EAGMPLFJHNP; // 0x24
	::System::Single GMMMOJMLICC; // 0x28
	::COFDHKPGOBF CPODCKIMKMP; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDEJCANMFE__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NCDEJCANMFE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NCDEJCANMFE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NCDEJCANMFE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NCDEJCANMFE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
