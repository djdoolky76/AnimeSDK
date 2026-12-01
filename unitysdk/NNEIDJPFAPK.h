#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NNEIDJPFAPK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x140F9F70)
#define NNEIDJPFAPK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x140F9F10)
#define NNEIDJPFAPK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x140F9CC0)
#define NNEIDJPFAPK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x140F9D40)
#define NNEIDJPFAPK__CTOR_OFFSET UNITYSDK_OFFSET(0x140FA1D0)

inline static constexpr unsigned int NNEIDJPFAPK_TypeDefinitionIndex = 69087;

class NNEIDJPFAPK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* FGPILFFHJLO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEIDJPFAPK__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NNEIDJPFAPK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NNEIDJPFAPK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NNEIDJPFAPK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NNEIDJPFAPK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
