#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BILFCIEDIEP.h"

class JBDPPEEJHEJ;
class JOLBMLIPGJM;
namespace System { class Object; }
namespace System::Reflection { class PropertyInfo; }

#define LPKJGGAJCHH_JKLKBHNCNBP_OFFSET UNITYSDK_OFFSET(0x20EA3470)
#define LPKJGGAJCHH_KLLAHKCLKMB_OFFSET UNITYSDK_OFFSET(0x20EA3420)
#define LPKJGGAJCHH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20EA32A0)
#define LPKJGGAJCHH__CTOR_OFFSET UNITYSDK_OFFSET(0x20EA3220)

inline static constexpr unsigned int LPKJGGAJCHH_TypeDefinitionIndex = 18691;

class LPKJGGAJCHH : public ::BILFCIEDIEP
{
public:
	::System::Void _ctor(::System::Reflection::PropertyInfo* MHHECCPBKIE, ::JOLBMLIPGJM* JDOGHDMGHGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Reflection::PropertyInfo*, ::JOLBMLIPGJM*))((::PBYTE)hIl2Cpp + LPKJGGAJCHH__CTOR_OFFSET))(this, MHHECCPBKIE, JDOGHDMGHGL);
	}

	::System::Void MJPNJNDNLIE(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + LPKJGGAJCHH_MJPNJNDNLIE_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Boolean KLLAHKCLKMB(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + LPKJGGAJCHH_KLLAHKCLKMB_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void JKLKBHNCNBP(::JBDPPEEJHEJ* BCEPDKEODDN, ::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JBDPPEEJHEJ*, ::System::Object*))((::PBYTE)hIl2Cpp + LPKJGGAJCHH_JKLKBHNCNBP_OFFSET))(this, BCEPDKEODDN, HNKPIJBBEMN);
	}
};
