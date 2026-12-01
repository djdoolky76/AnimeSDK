#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FELMBOMOFOK;
class JBDPPEEJHEJ;
class JOLBMLIPGJM;
namespace Google::Protobuf::Reflection { class ReflectionUtil_IExtensionReflectionHelper; }

#define KKFJIAPLNMM_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x21147520)
#define KKFJIAPLNMM_INLFFMJIKHP_OFFSET UNITYSDK_OFFSET(0x21147350)
#define KKFJIAPLNMM_KLLAHKCLKMB_OFFSET UNITYSDK_OFFSET(0x21147440)
#define KKFJIAPLNMM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x21147360)
#define KKFJIAPLNMM__CTOR_OFFSET UNITYSDK_OFFSET(0x211472E0)

inline static constexpr unsigned int KKFJIAPLNMM_TypeDefinitionIndex = 18842;

class KKFJIAPLNMM : public ::System::Object
{
public:
	::JOLBMLIPGJM* _BDGOPDEOHOE_k__BackingField; // 0x10
	::Google::Protobuf::Reflection::ReflectionUtil_IExtensionReflectionHelper* FPAPGPKHLND; // 0x18
	::FELMBOMOFOK* ECDBGLGGMBF; // 0x20

	::System::Void _ctor(::JOLBMLIPGJM* JDOGHDMGHGL)
	{
		return ((::System::Void(*)(::PVOID, ::JOLBMLIPGJM*))((::PBYTE)hIl2Cpp + KKFJIAPLNMM__CTOR_OFFSET))(this, JDOGHDMGHGL);
	}

	::JOLBMLIPGJM* INLFFMJIKHP()
	{
		return ((::JOLBMLIPGJM*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKFJIAPLNMM_INLFFMJIKHP_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + KKFJIAPLNMM_MJPNJNDNLIE_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Boolean KLLAHKCLKMB(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + KKFJIAPLNMM_KLLAHKCLKMB_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Object* HDPFGJDCONP(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Object*(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + KKFJIAPLNMM_HDPFGJDCONP_OFFSET))(this, BCEPDKEODDN);
	}
};
