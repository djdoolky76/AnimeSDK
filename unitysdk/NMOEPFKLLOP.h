#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIJGGMLDLOC.h"
#include "unitysdk/System/Object.h"

#define NMOEPFKLLOP_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x12023770)
#define NMOEPFKLLOP_BFHMHMHFENC_OFFSET UNITYSDK_OFFSET(0x12023920)
#define NMOEPFKLLOP_BGNLOPIMIJJ_OFFSET UNITYSDK_OFFSET(0x12023750)
#define NMOEPFKLLOP_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x120238C0)
#define NMOEPFKLLOP_EJACHFGHBPM_OFFSET UNITYSDK_OFFSET(0x12023760)
#define NMOEPFKLLOP_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x120237F0)
#define NMOEPFKLLOP_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x12023860)
#define NMOEPFKLLOP_OIHAHCLDIHI_OFFSET UNITYSDK_OFFSET(0x120237B0)
#define NMOEPFKLLOP__CTOR_OFFSET UNITYSDK_OFFSET(0x12023850)

inline static constexpr unsigned int NMOEPFKLLOP_TypeDefinitionIndex = 72838;

class NMOEPFKLLOP : public ::System::Object
{
public:
	::IIJGGMLDLOC _DFCAJGDLLHK_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOEPFKLLOP__CTOR_OFFSET))(this);
	}

	::IIJGGMLDLOC BGNLOPIMIJJ()
	{
		return ((::IIJGGMLDLOC(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOEPFKLLOP_BGNLOPIMIJJ_OFFSET))(this);
	}

	::System::Void EJACHFGHBPM(::IIJGGMLDLOC HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IIJGGMLDLOC))((::PBYTE)hIl2Cpp + NMOEPFKLLOP_EJACHFGHBPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOEPFKLLOP_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void OIHAHCLDIHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOEPFKLLOP_OIHAHCLDIHI_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NMOEPFKLLOP_HGIHKAMDCAO_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOEPFKLLOP_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOEPFKLLOP_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Boolean BFHMHMHFENC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOEPFKLLOP_BFHMHMHFENC_OFFSET))(this);
	}
};
