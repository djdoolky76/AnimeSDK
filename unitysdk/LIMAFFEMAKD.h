#pragma once
#include "unitysdk/unitysdk.h"

#define LIMAFFEMAKD_JCEMKDGHJOM_OFFSET UNITYSDK_OFFSET(0x15A0B2B0)
#define LIMAFFEMAKD_KFCPOOOHOGN_OFFSET UNITYSDK_OFFSET(0x15A0B2C0)
#define LIMAFFEMAKD_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x15A0B230)
#define LIMAFFEMAKD_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x15A0B2D0)
#define LIMAFFEMAKD__CTOR_OFFSET UNITYSDK_OFFSET(0x15A0B270)

inline static constexpr unsigned int LIMAFFEMAKD_TypeDefinitionIndex = 45224;

class LIMAFFEMAKD
{
public:
	::System::Boolean _FNKJDAJEEJE_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMAFFEMAKD__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMAFFEMAKD_ONRECYCLE_OFFSET))(this);
	}

	::System::Void JCEMKDGHJOM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIMAFFEMAKD_JCEMKDGHJOM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KFCPOOOHOGN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMAFFEMAKD_KFCPOOOHOGN_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIMAFFEMAKD_PKBFKEOLKMJ_OFFSET))(this);
	}
};
