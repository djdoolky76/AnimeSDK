#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KKBACKPNBFG_FHIGLHBCHKH;

#define KKBACKPNBFG_BEANLJKIBIC_KNILLDNECAP_OFFSET UNITYSDK_OFFSET(0x15943EE0)
#define KKBACKPNBFG_BEANLJKIBIC__CTOR_OFFSET UNITYSDK_OFFSET(0x15943ED0)

inline static constexpr unsigned int KKBACKPNBFG_BEANLJKIBIC_TypeDefinitionIndex = 53095;

class KKBACKPNBFG_BEANLJKIBIC : public ::System::Object
{
public:
	::KKBACKPNBFG_FHIGLHBCHKH* JOKIHLJDNPP; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBACKPNBFG_BEANLJKIBIC__CTOR_OFFSET))(this);
	}

	::System::Void KNILLDNECAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBACKPNBFG_BEANLJKIBIC_KNILLDNECAP_OFFSET))(this);
	}
};
