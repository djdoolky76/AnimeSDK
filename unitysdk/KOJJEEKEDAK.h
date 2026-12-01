#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGFNDIMEFAI.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define KOJJEEKEDAK_GIJALIKKDBM_OFFSET UNITYSDK_OFFSET(0x180B1E60)
#define KOJJEEKEDAK_LOJDPIMGLIK_OFFSET UNITYSDK_OFFSET(0x180B1FE0)

inline static constexpr unsigned int KOJJEEKEDAK_TypeDefinitionIndex = 74790;

class KOJJEEKEDAK : public ::System::Object
{
public:
	static ::System::Boolean GIJALIKKDBM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KOJJEEKEDAK_GIJALIKKDBM_OFFSET))();
	}

	static ::System::String* LOJDPIMGLIK(::EGFNDIMEFAI EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::EGFNDIMEFAI))((::PBYTE)hIl2Cpp + KOJJEEKEDAK_LOJDPIMGLIK_OFFSET))(EDLHIBBHHIK);
	}
};
