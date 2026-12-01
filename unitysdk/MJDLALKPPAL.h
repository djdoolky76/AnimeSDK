#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define MJDLALKPPAL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1633BE10)
#define MJDLALKPPAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1633BEB0)

inline static constexpr unsigned int MJDLALKPPAL_TypeDefinitionIndex = 58644;

class MJDLALKPPAL : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Int32>* JNLKHNMEPEO; // 0x88
	::OFFOKECEPFF_1<::System::Boolean>* NJLPFAHAFDJ; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDLALKPPAL__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDLALKPPAL_ONCREATEPROPERTY_OFFSET))(this);
	}
};
