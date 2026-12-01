#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IMAAHGAPIGM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x87AF80)
#define IMAAHGAPIGM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x87AEF0)
#define IMAAHGAPIGM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x87AE60)
#define IMAAHGAPIGM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x87AF50)

inline static constexpr unsigned int IMAAHGAPIGM_TypeDefinitionIndex = 75166;

struct alignas(8) IMAAHGAPIGM
{
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x10
	::UnityEngine::Vector3 FGDJKAMJKAA; // 0x1C
	::System::String* BEHBHMLCLPC; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* CKBIGNLHIAN; // 0x30

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IMAAHGAPIGM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IMAAHGAPIGM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IMAAHGAPIGM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IMAAHGAPIGM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
