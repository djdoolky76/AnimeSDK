#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/IDDIKMCJCBG.h"

class LODKMMPEDHL;
class PKMCGGJIDFH;
namespace System { class String; }

#define AGEOLBIANOI_AEOBHHINLAI_OFFSET UNITYSDK_OFFSET(0x136F52C0)
#define AGEOLBIANOI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x136F5050)
#define AGEOLBIANOI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x136F4FA0)
#define AGEOLBIANOI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x136F4B00)
#define AGEOLBIANOI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x136F4BD0)
#define AGEOLBIANOI__CTOR_OFFSET UNITYSDK_OFFSET(0x136F52B0)

inline static constexpr unsigned int AGEOLBIANOI_TypeDefinitionIndex = 73158;

class AGEOLBIANOI : public ::System::Object
{
public:
	::System::String* IFLAAHBBLOD; // 0x10
	::Il2CppArray<::PKMCGGJIDFH*>* EOEMHMPHKJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGEOLBIANOI__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AGEOLBIANOI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AGEOLBIANOI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AGEOLBIANOI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AGEOLBIANOI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean AEOBHHINLAI(::IDDIKMCJCBG& JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::IDDIKMCJCBG&))((::PBYTE)hIl2Cpp + AGEOLBIANOI_AEOBHHINLAI_OFFSET))(this, JFOCNGJBBPF);
	}
};
