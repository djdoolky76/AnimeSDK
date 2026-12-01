#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class LACHJAJGPHO_1;

#define CDFINPNLGDO_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x15434D30)
#define CDFINPNLGDO__CTOR_OFFSET UNITYSDK_OFFSET(0x15434DB0)

inline static constexpr unsigned int CDFINPNLGDO_TypeDefinitionIndex = 50983;

class CDFINPNLGDO : public ::NDJMLGEEHAC
{
public:
	::LACHJAJGPHO_1<::System::Int32>* JJHFENJDJJO; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFINPNLGDO__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFINPNLGDO_ONCREATEPROPERTY_OFFSET))(this);
	}
};
