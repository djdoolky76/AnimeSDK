#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HPHNLBMLPPO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x205229E0)
#define HPHNLBMLPPO_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x20522A80)
#define HPHNLBMLPPO_OPJDOKKHECK_OFFSET UNITYSDK_OFFSET(0x20522990)
#define HPHNLBMLPPO__CTOR_OFFSET UNITYSDK_OFFSET(0x20522A70)

inline static constexpr unsigned int HPHNLBMLPPO_TypeDefinitionIndex = 19324;

class HPHNLBMLPPO : public ::System::Object
{
public:
	::System::Single HJADENKHALE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPHNLBMLPPO__CTOR_OFFSET))(this);
	}

	::System::Single OPJDOKKHECK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HPHNLBMLPPO_OPJDOKKHECK_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPHNLBMLPPO_DISPOSE_OFFSET))(this);
	}

	::System::Void MKNFDNBLCAG(::System::Single NMAGGHFDNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HPHNLBMLPPO_MKNFDNBLCAG_OFFSET))(this, NMAGGHFDNBF);
	}
};
