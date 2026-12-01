#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ONMGMMHACII;
namespace System { class Action; }

#define ONMGMMHACII_OLPDPJFKNMC_DOLEDJDLHPL_OFFSET UNITYSDK_OFFSET(0x1C5CBEF0)
#define ONMGMMHACII_OLPDPJFKNMC_LJJFCMGHLKF_OFFSET UNITYSDK_OFFSET(0x1C5CBEE0)
#define ONMGMMHACII_OLPDPJFKNMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5CBED0)

inline static constexpr unsigned int ONMGMMHACII_OLPDPJFKNMC_TypeDefinitionIndex = 73525;

class ONMGMMHACII_OLPDPJFKNMC : public ::System::Object
{
public:
	::ONMGMMHACII* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMGMMHACII_OLPDPJFKNMC__CTOR_OFFSET))(this);
	}

	::System::Void LJJFCMGHLKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMGMMHACII_OLPDPJFKNMC_LJJFCMGHLKF_OFFSET))(this);
	}

	::System::Void DOLEDJDLHPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMGMMHACII_OLPDPJFKNMC_DOLEDJDLHPL_OFFSET))(this);
	}
};
