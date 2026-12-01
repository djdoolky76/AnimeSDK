#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace MoleMole::Config { class DynamicFloat; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AAHNLHAKNJI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18D74EF0)
#define AAHNLHAKNJI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18D74E90)
#define AAHNLHAKNJI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18D74940)
#define AAHNLHAKNJI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18D749C0)
#define AAHNLHAKNJI__CTOR_OFFSET UNITYSDK_OFFSET(0x18D74930)

inline static constexpr unsigned int AAHNLHAKNJI_TypeDefinitionIndex = 83358;

class AAHNLHAKNJI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PAKCFPILBKH; // 0x10
	::MoleMole::Config::DynamicFloat* ABJAKKDHANF; // 0x18
	::System::Boolean AOMHJDOKDHC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHNLHAKNJI__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AAHNLHAKNJI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AAHNLHAKNJI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AAHNLHAKNJI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AAHNLHAKNJI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
