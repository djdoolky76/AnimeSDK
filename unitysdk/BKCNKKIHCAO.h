#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKLEGDMNIKG;
class JBDPPEEJHEJ;
class JOLBMLIPGJM;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Reflection { class MethodInfo; }
namespace System::Reflection { class PropertyInfo; }

#define BKCNKKIHCAO_DPJGPFHOLJA_OFFSET UNITYSDK_OFFSET(0x20CB1C00)
#define BKCNKKIHCAO_INLFFMJIKHP_OFFSET UNITYSDK_OFFSET(0x20CB1A20)
#define BKCNKKIHCAO_JIDOIOOEDBE_OFFSET UNITYSDK_OFFSET(0x20CB1B00)
#define BKCNKKIHCAO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20CB1BA0)
#define BKCNKKIHCAO_PICCKGANDDP_OFFSET UNITYSDK_OFFSET(0x20CB1A30)
#define BKCNKKIHCAO__CTOR_OFFSET UNITYSDK_OFFSET(0x20CB1A10)

inline static constexpr unsigned int BKCNKKIHCAO_TypeDefinitionIndex = 18789;

class BKCNKKIHCAO : public ::System::Object
{
public:
	::System::Func_2<::JBDPPEEJHEJ*, ::System::Int32>* GBPEDCHCGGB; // 0x10
	::DKLEGDMNIKG* _BDGOPDEOHOE_k__BackingField; // 0x18
	::System::Action_1<::JBDPPEEJHEJ*>* CMBFONHJNEH; // 0x20

	::System::Void _ctor(::DKLEGDMNIKG* JDOGHDMGHGL, ::System::Func_2<::JBDPPEEJHEJ*, ::System::Int32>* GBPEDCHCGGB, ::System::Action_1<::JBDPPEEJHEJ*>* CMBFONHJNEH)
	{
		return ((::System::Void(*)(::PVOID, ::DKLEGDMNIKG*, ::System::Func_2<::JBDPPEEJHEJ*, ::System::Int32>*, ::System::Action_1<::JBDPPEEJHEJ*>*))((::PBYTE)hIl2Cpp + BKCNKKIHCAO__CTOR_OFFSET))(this, JDOGHDMGHGL, GBPEDCHCGGB, CMBFONHJNEH);
	}

	::DKLEGDMNIKG* INLFFMJIKHP()
	{
		return ((::DKLEGDMNIKG*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKCNKKIHCAO_INLFFMJIKHP_OFFSET))(this);
	}

	static ::BKCNKKIHCAO* PICCKGANDDP(::DKLEGDMNIKG* JDOGHDMGHGL)
	{
		return ((::BKCNKKIHCAO*(*)(::DKLEGDMNIKG*))((::PBYTE)hIl2Cpp + BKCNKKIHCAO_PICCKGANDDP_OFFSET))(JDOGHDMGHGL);
	}

	static ::BKCNKKIHCAO* JIDOIOOEDBE(::DKLEGDMNIKG* JDOGHDMGHGL, ::System::Reflection::PropertyInfo* EHKOLOKCBGI, ::System::Reflection::MethodInfo* NJACGAKMFGE)
	{
		return ((::BKCNKKIHCAO*(*)(::DKLEGDMNIKG*, ::System::Reflection::PropertyInfo*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + BKCNKKIHCAO_JIDOIOOEDBE_OFFSET))(JDOGHDMGHGL, EHKOLOKCBGI, NJACGAKMFGE);
	}

	::System::Void MJPNJNDNLIE(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + BKCNKKIHCAO_MJPNJNDNLIE_OFFSET))(this, BCEPDKEODDN);
	}

	::JOLBMLIPGJM* DPJGPFHOLJA(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::JOLBMLIPGJM*(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + BKCNKKIHCAO_DPJGPFHOLJA_OFFSET))(this, BCEPDKEODDN);
	}
};
