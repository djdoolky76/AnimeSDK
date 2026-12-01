#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OGIFKGGFAFA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xFC3FF40)
#define OGIFKGGFAFA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xFC3FEE0)
#define OGIFKGGFAFA_FROMFLX_OFFSET UNITYSDK_OFFSET(0xFC401C0)
#define OGIFKGGFAFA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xFC40240)
#define OGIFKGGFAFA__CTOR_OFFSET UNITYSDK_OFFSET(0xFC405C0)

inline static constexpr unsigned int OGIFKGGFAFA_TypeDefinitionIndex = 93620;

class OGIFKGGFAFA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PMEDNEJHNIL; // 0x10
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* IFMDFLCMEMM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGIFKGGFAFA__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OGIFKGGFAFA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OGIFKGGFAFA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OGIFKGGFAFA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OGIFKGGFAFA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
