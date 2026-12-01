#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ILCLMOFOGHP_FGDGAMMCENH_OFFSET UNITYSDK_OFFSET(0x169B7C00)
#define ILCLMOFOGHP_JJJOPCNDBHF_OFFSET UNITYSDK_OFFSET(0x169B7BF0)
#define ILCLMOFOGHP_JJOAIGMJHKJ_OFFSET UNITYSDK_OFFSET(0x169B7BD0)
#define ILCLMOFOGHP_JNDBHGFMOOD_OFFSET UNITYSDK_OFFSET(0x169B7BE0)
#define ILCLMOFOGHP__CTOR_OFFSET UNITYSDK_OFFSET(0x169B7BC0)

inline static constexpr unsigned int ILCLMOFOGHP_TypeDefinitionIndex = 91709;

class ILCLMOFOGHP : public ::System::Object
{
public:
	::System::Int32 _HNEEOBPNDKC_k__BackingField; // 0x10
	::System::UInt32 _COOGAPGJDEA_k__BackingField; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCLMOFOGHP__CTOR_OFFSET))(this);
	}

	::System::Void JJOAIGMJHKJ(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ILCLMOFOGHP_JJOAIGMJHKJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JNDBHGFMOOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCLMOFOGHP_JNDBHGFMOOD_OFFSET))(this);
	}

	::System::UInt32 JJJOPCNDBHF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILCLMOFOGHP_JJJOPCNDBHF_OFFSET))(this);
	}

	::System::Void FGDGAMMCENH(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ILCLMOFOGHP_FGDGAMMCENH_OFFSET))(this, HNKPIJBBEMN);
	}
};
