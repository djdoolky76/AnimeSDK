#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JBDPPEEJHEJ;
class JOLBMLIPGJM;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class PropertyInfo; }

#define BILFCIEDIEP_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x2172FD50)
#define BILFCIEDIEP_INLFFMJIKHP_OFFSET UNITYSDK_OFFSET(0x2172FD40)
#define BILFCIEDIEP__CTOR_OFFSET UNITYSDK_OFFSET(0x2172FCC0)

inline static constexpr unsigned int BILFCIEDIEP_TypeDefinitionIndex = 18758;

class BILFCIEDIEP : public ::System::Object
{
public:
	::System::Func_2<::JBDPPEEJHEJ*, ::System::Object*>* JMHIOKEFMEN; // 0x10
	::JOLBMLIPGJM* JDOGHDMGHGL; // 0x18

	::System::Void _ctor(::System::Reflection::PropertyInfo* MHHECCPBKIE, ::JOLBMLIPGJM* JDOGHDMGHGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Reflection::PropertyInfo*, ::JOLBMLIPGJM*))((::PBYTE)hIl2Cpp + BILFCIEDIEP__CTOR_OFFSET))(this, MHHECCPBKIE, JDOGHDMGHGL);
	}

	::JOLBMLIPGJM* INLFFMJIKHP()
	{
		return ((::JOLBMLIPGJM*(*)(::PVOID))((::PBYTE)hIl2Cpp + BILFCIEDIEP_INLFFMJIKHP_OFFSET))(this);
	}

	::System::Object* HDPFGJDCONP(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Object*(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + BILFCIEDIEP_HDPFGJDCONP_OFFSET))(this, BCEPDKEODDN);
	}
};
