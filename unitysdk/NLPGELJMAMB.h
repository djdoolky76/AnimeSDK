#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BILFCIEDIEP.h"

class JBDPPEEJHEJ;
class JOLBMLIPGJM;
namespace System { class Object; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Reflection { class PropertyInfo; }

#define NLPGELJMAMB_JKLKBHNCNBP_OFFSET UNITYSDK_OFFSET(0x211E2040)
#define NLPGELJMAMB_KDHBJCPJIIM_OFFSET UNITYSDK_OFFSET(0x211E1DE0)
#define NLPGELJMAMB_KLLAHKCLKMB_OFFSET UNITYSDK_OFFSET(0x211E1FE0)
#define NLPGELJMAMB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x211E1F80)
#define NLPGELJMAMB__CTOR_OFFSET UNITYSDK_OFFSET(0x211E1800)

inline static constexpr unsigned int NLPGELJMAMB_TypeDefinitionIndex = 18752;

class NLPGELJMAMB : public ::BILFCIEDIEP
{
public:
	::System::Action_2<::JBDPPEEJHEJ*, ::System::Object*>* HHGDHJAIKCN; // 0x20
	::System::Func_2<::JBDPPEEJHEJ*, ::System::Boolean>* MJHKEAGACED; // 0x28
	::System::Action_1<::JBDPPEEJHEJ*>* CMBFONHJNEH; // 0x30

	::System::Void _ctor(::System::Type* FNGINNMCMKA, ::System::Reflection::PropertyInfo* MHHECCPBKIE, ::JOLBMLIPGJM* JDOGHDMGHGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Reflection::PropertyInfo*, ::JOLBMLIPGJM*))((::PBYTE)hIl2Cpp + NLPGELJMAMB__CTOR_OFFSET))(this, FNGINNMCMKA, MHHECCPBKIE, JDOGHDMGHGL);
	}

	::System::Void MJPNJNDNLIE(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + NLPGELJMAMB_MJPNJNDNLIE_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Boolean KLLAHKCLKMB(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + NLPGELJMAMB_KLLAHKCLKMB_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void JKLKBHNCNBP(::JBDPPEEJHEJ* BCEPDKEODDN, ::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JBDPPEEJHEJ*, ::System::Object*))((::PBYTE)hIl2Cpp + NLPGELJMAMB_JKLKBHNCNBP_OFFSET))(this, BCEPDKEODDN, HNKPIJBBEMN);
	}

	static ::System::Object* KDHBJCPJIIM(::JOLBMLIPGJM* JDOGHDMGHGL)
	{
		return ((::System::Object*(*)(::JOLBMLIPGJM*))((::PBYTE)hIl2Cpp + NLPGELJMAMB_KDHBJCPJIIM_OFFSET))(JDOGHDMGHGL);
	}
};
