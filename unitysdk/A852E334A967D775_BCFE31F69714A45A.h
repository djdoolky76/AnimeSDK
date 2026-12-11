#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A852E334A967D775;
namespace System { class String; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define A852E334A967D775_BCFE31F69714A45A_AD00570309CF63EB_OFFSET UNITYSDK_OFFSET(0x8D2C200)
#define A852E334A967D775_BCFE31F69714A45A__CTOR_OFFSET UNITYSDK_OFFSET(0x8D2AD00)

inline static constexpr unsigned int A852E334A967D775_BCFE31F69714A45A_TypeDefinitionIndex = 21044;

class A852E334A967D775_BCFE31F69714A45A : public ::System::Object
{
public:
	::System::String* F0C89B10E6050B68; // 0x10
	::A852E334A967D775* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A852E334A967D775_BCFE31F69714A45A__CTOR_OFFSET))(this);
	}

	::System::Void AD00570309CF63EB(::System::Boolean B43ACA30C7AD4716, ::miHoYo::HYG::Album::AlbumPhoto* F6C1196248E6BA68)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*))((::PBYTE)hIl2Cpp + A852E334A967D775_BCFE31F69714A45A_AD00570309CF63EB_OFFSET))(this, B43ACA30C7AD4716, F6C1196248E6BA68);
	}
};
