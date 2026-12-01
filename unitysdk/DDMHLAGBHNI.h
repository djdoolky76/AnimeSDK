#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DDMHLAGBHNI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13ADB470)
#define DDMHLAGBHNI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13ADB410)
#define DDMHLAGBHNI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13ADBA90)
#define DDMHLAGBHNI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13ADBB10)
#define DDMHLAGBHNI__CTOR_OFFSET UNITYSDK_OFFSET(0x13ADC3A0)

inline static constexpr unsigned int DDMHLAGBHNI_TypeDefinitionIndex = 74901;

class DDMHLAGBHNI : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* CDEKFNLNHFN; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* DNDEIPINMJA; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* LJBGAPDDGAN; // 0x20
	::System::String* PCPFJCJECKB; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* DHILDCJBNLO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDMHLAGBHNI__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDMHLAGBHNI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DDMHLAGBHNI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DDMHLAGBHNI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDMHLAGBHNI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
