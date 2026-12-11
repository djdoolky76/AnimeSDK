#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A852E334A967D775;
namespace System { class String; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define A852E334A967D775_BCD80D29BED29322_A37739D20A843BCF_OFFSET UNITYSDK_OFFSET(0x8D2C3E0)
#define A852E334A967D775_BCD80D29BED29322__CTOR_OFFSET UNITYSDK_OFFSET(0x8D2BA00)

inline static constexpr unsigned int A852E334A967D775_BCD80D29BED29322_TypeDefinitionIndex = 21045;

class A852E334A967D775_BCD80D29BED29322 : public ::System::Object
{
public:
	::System::String* F0C89B10E6050B68; // 0x10
	::A852E334A967D775* BC616BB28EA26010; // 0x18
	::miHoYo::HYG::Album::AlbumPhoto* F6C1196248E6BA68; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A852E334A967D775_BCD80D29BED29322__CTOR_OFFSET))(this);
	}

	::System::Void A37739D20A843BCF(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A852E334A967D775_BCD80D29BED29322_A37739D20A843BCF_OFFSET))(this, B43ACA30C7AD4716);
	}
};
