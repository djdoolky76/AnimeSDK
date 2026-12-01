#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Tuple_2.h"

class ILBINHDEDHC;
class JJEDBGIGFJL;

#define JJEDBGIGFJL_DMIIMMOBDNF_GJCAJBBPHIO_OFFSET UNITYSDK_OFFSET(0xFED1480)
#define JJEDBGIGFJL_DMIIMMOBDNF__CTOR_OFFSET UNITYSDK_OFFSET(0xFED1470)

inline static constexpr unsigned int JJEDBGIGFJL_DMIIMMOBDNF_TypeDefinitionIndex = 87005;

class JJEDBGIGFJL_DMIIMMOBDNF : public ::System::Object
{
public:
	::ILBINHDEDHC* FAKOBNJCFFK; // 0x10
	::JJEDBGIGFJL* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_DMIIMMOBDNF__CTOR_OFFSET))(this);
	}

	::Foundation::Tuple_2<::System::Int32, ::System::Single> GJCAJBBPHIO()
	{
		return ((::Foundation::Tuple_2<::System::Int32, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_DMIIMMOBDNF_GJCAJBBPHIO_OFFSET))(this);
	}
};
