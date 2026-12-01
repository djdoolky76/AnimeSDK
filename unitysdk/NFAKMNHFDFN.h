#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NFAKMNHFDFN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12E1C610)
#define NFAKMNHFDFN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12E1C5B0)
#define NFAKMNHFDFN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12E1C9C0)
#define NFAKMNHFDFN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12E1CA40)
#define NFAKMNHFDFN__CTOR_OFFSET UNITYSDK_OFFSET(0x12E1D0D0)

inline static constexpr unsigned int NFAKMNHFDFN_TypeDefinitionIndex = 93679;

class NFAKMNHFDFN : public ::System::Object
{
public:
	::System::String* OKBGELJKILH; // 0x10
	::Il2CppArray<::System::String*>* GDEPJEMBPHF; // 0x18
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PPOCHNGAFLK; // 0x20
	::System::Single ABJAKKDHANF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAKMNHFDFN__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NFAKMNHFDFN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NFAKMNHFDFN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NFAKMNHFDFN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NFAKMNHFDFN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
