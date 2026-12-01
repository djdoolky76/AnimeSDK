#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGODLOAENGA_INAOPAJPPGD;

#define NGODLOAENGA_IAAJNGFDNFJ_IPGPEDHNOAB_OFFSET UNITYSDK_OFFSET(0x140E08B0)
#define NGODLOAENGA_IAAJNGFDNFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x140E08A0)

inline static constexpr unsigned int NGODLOAENGA_IAAJNGFDNFJ_TypeDefinitionIndex = 39661;

class NGODLOAENGA_IAAJNGFDNFJ : public ::System::Object
{
public:
	::NGODLOAENGA_INAOPAJPPGD* JOKIHLJDNPP; // 0x10
	::System::Boolean GNFIEINHOJI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGODLOAENGA_IAAJNGFDNFJ__CTOR_OFFSET))(this);
	}

	::System::Void IPGPEDHNOAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGODLOAENGA_IAAJNGFDNFJ_IPGPEDHNOAB_OFFSET))(this);
	}
};
