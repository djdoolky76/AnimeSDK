#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BIPIFEPMKPM_ECLJDPEKFNE_AIABIFKHEMF_OFFSET UNITYSDK_OFFSET(0x1779D9D0)
#define BIPIFEPMKPM_ECLJDPEKFNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1779D9C0)

inline static constexpr unsigned int BIPIFEPMKPM_ECLJDPEKFNE_TypeDefinitionIndex = 63546;

class BIPIFEPMKPM_ECLJDPEKFNE : public ::System::Object
{
public:
	::System::Int32 COILCFOKDLA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_ECLJDPEKFNE__CTOR_OFFSET))(this);
	}

	::System::Void AIABIFKHEMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_ECLJDPEKFNE_AIABIFKHEMF_OFFSET))(this);
	}
};
