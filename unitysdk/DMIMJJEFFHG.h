#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define DMIMJJEFFHG_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1AE92D70)
#define DMIMJJEFFHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE92E10)

inline static constexpr unsigned int DMIMJJEFFHG_TypeDefinitionIndex = 68590;

class DMIMJJEFFHG : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::UInt32>* HHBEKHANPOJ; // 0x88
	::OFFOKECEPFF_1<::System::UInt32>* HKJOIBLMHHH; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIMJJEFFHG__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIMJJEFFHG_ONCREATEPROPERTY_OFFSET))(this);
	}
};
