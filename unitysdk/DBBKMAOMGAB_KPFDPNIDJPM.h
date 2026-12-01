#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define DBBKMAOMGAB_KPFDPNIDJPM_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1AE5A100)
#define DBBKMAOMGAB_KPFDPNIDJPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5A180)

inline static constexpr unsigned int DBBKMAOMGAB_KPFDPNIDJPM_TypeDefinitionIndex = 88459;

class DBBKMAOMGAB_KPFDPNIDJPM : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* COKEFCPJFLB; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBKMAOMGAB_KPFDPNIDJPM__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBKMAOMGAB_KPFDPNIDJPM_ONCREATEPROPERTY_OFFSET))(this);
	}
};
