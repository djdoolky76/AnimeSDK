#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABCEBOHIDJJ.h"
#include "unitysdk/GGBEJFLPFNE.h"
#include "unitysdk/GOAIEJELADD.h"
#include "unitysdk/NMBEAHBJFAP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDIBFFEFIHL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16B85830)
#define KDIBFFEFIHL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16B857D0)
#define KDIBFFEFIHL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16B83FD0)
#define KDIBFFEFIHL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16B84050)
#define KDIBFFEFIHL__CTOR_OFFSET UNITYSDK_OFFSET(0x16B85EB0)

inline static constexpr unsigned int KDIBFFEFIHL_TypeDefinitionIndex = 70449;

class KDIBFFEFIHL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::GGBEJFLPFNE>* JEOOIJNACCO; // 0x10
	::System::Collections::Generic::List_1<::GGBEJFLPFNE>* HNBFMAEFKGB; // 0x18
	::System::String* MAKOAINAJOA; // 0x20
	::System::Collections::Generic::List_1<::GOAIEJELADD>* PBDPJAABFJL; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* HAAJFHCHPPI; // 0x30
	::System::Collections::Generic::List_1<::ABCEBOHIDJJ>* OFOCEPNPMMN; // 0x38
	::System::Collections::Generic::List_1<::GGBEJFLPFNE>* ODEMJHAKAPA; // 0x40
	::System::Collections::Generic::List_1<::GGBEJFLPFNE>* PKBJNBFINOI; // 0x48
	::System::Collections::Generic::List_1<::GGBEJFLPFNE>* BFGFNBKMPKB; // 0x50
	::System::Collections::Generic::List_1<::NMBEAHBJFAP>* BOKCEMAANHJ; // 0x58
	::System::Collections::Generic::List_1<::GGBEJFLPFNE>* BPDEDLJALDC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIBFFEFIHL__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KDIBFFEFIHL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDIBFFEFIHL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KDIBFFEFIHL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDIBFFEFIHL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
