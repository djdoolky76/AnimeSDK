#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OPNODLCIMAE;

#define BEANEPNLKIB_EFJFBHAENKE_OFFSET UNITYSDK_OFFSET(0x14B5FAE0)
#define BEANEPNLKIB_MLFIBKPAPNP_OFFSET UNITYSDK_OFFSET(0x14B5FB80)
#define BEANEPNLKIB__CTOR_OFFSET UNITYSDK_OFFSET(0x14B5FAD0)

inline static constexpr unsigned int BEANEPNLKIB_TypeDefinitionIndex = 43225;

class BEANEPNLKIB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEANEPNLKIB__CTOR_OFFSET))(this);
	}

	static ::System::Void EFJFBHAENKE(::OPNODLCIMAE* JFOCNGJBBPF, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::OPNODLCIMAE*, ::System::Single))((::PBYTE)hIl2Cpp + BEANEPNLKIB_EFJFBHAENKE_OFFSET))(JFOCNGJBBPF, HILCHFMJCHO);
	}

	static ::System::Void MLFIBKPAPNP(::OPNODLCIMAE* JFOCNGJBBPF, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::OPNODLCIMAE*, ::System::Single))((::PBYTE)hIl2Cpp + BEANEPNLKIB_MLFIBKPAPNP_OFFSET))(JFOCNGJBBPF, HILCHFMJCHO);
	}
};
