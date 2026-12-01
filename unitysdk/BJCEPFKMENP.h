#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BILFCIEDIEP.h"

class JBDPPEEJHEJ;
class JOLBMLIPGJM;
namespace System { class Object; }
namespace System::Reflection { class PropertyInfo; }

#define BJCEPFKMENP_JKLKBHNCNBP_OFFSET UNITYSDK_OFFSET(0x217961D0)
#define BJCEPFKMENP_KLLAHKCLKMB_OFFSET UNITYSDK_OFFSET(0x21796180)
#define BJCEPFKMENP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x21796000)
#define BJCEPFKMENP__CTOR_OFFSET UNITYSDK_OFFSET(0x21795F80)

inline static constexpr unsigned int BJCEPFKMENP_TypeDefinitionIndex = 18642;

class BJCEPFKMENP : public ::BILFCIEDIEP
{
public:
	::System::Void _ctor(::System::Reflection::PropertyInfo* MHHECCPBKIE, ::JOLBMLIPGJM* JDOGHDMGHGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Reflection::PropertyInfo*, ::JOLBMLIPGJM*))((::PBYTE)hIl2Cpp + BJCEPFKMENP__CTOR_OFFSET))(this, MHHECCPBKIE, JDOGHDMGHGL);
	}

	::System::Void MJPNJNDNLIE(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + BJCEPFKMENP_MJPNJNDNLIE_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Boolean KLLAHKCLKMB(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + BJCEPFKMENP_KLLAHKCLKMB_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void JKLKBHNCNBP(::JBDPPEEJHEJ* BCEPDKEODDN, ::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JBDPPEEJHEJ*, ::System::Object*))((::PBYTE)hIl2Cpp + BJCEPFKMENP_JKLKBHNCNBP_OFFSET))(this, BCEPDKEODDN, HNKPIJBBEMN);
	}
};
