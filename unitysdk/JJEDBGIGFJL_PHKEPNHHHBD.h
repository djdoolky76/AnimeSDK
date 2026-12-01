#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Tuple_2.h"

class ILBINHDEDHC;
class JJEDBGIGFJL;

#define JJEDBGIGFJL_PHKEPNHHHBD_KEFGNOGFNEB_OFFSET UNITYSDK_OFFSET(0x1791CAB0)
#define JJEDBGIGFJL_PHKEPNHHHBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1791CAA0)

inline static constexpr unsigned int JJEDBGIGFJL_PHKEPNHHHBD_TypeDefinitionIndex = 87007;

class JJEDBGIGFJL_PHKEPNHHHBD : public ::System::Object
{
public:
	::ILBINHDEDHC* FAKOBNJCFFK; // 0x10
	::JJEDBGIGFJL* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_PHKEPNHHHBD__CTOR_OFFSET))(this);
	}

	::Foundation::Tuple_2<::System::Int32, ::System::Single> KEFGNOGFNEB()
	{
		return ((::Foundation::Tuple_2<::System::Int32, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_PHKEPNHHHBD_KEFGNOGFNEB_OFFSET))(this);
	}
};
