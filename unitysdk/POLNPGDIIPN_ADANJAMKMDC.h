#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

#define POLNPGDIIPN_ADANJAMKMDC_OAGIMFOLNDJ_OFFSET UNITYSDK_OFFSET(0x153C16D0)
#define POLNPGDIIPN_ADANJAMKMDC__CTOR_OFFSET UNITYSDK_OFFSET(0x153C16C0)

inline static constexpr unsigned int POLNPGDIIPN_ADANJAMKMDC_TypeDefinitionIndex = 86613;

class POLNPGDIIPN_ADANJAMKMDC : public ::System::Object
{
public:
	::System::Int32 HEJEECGEDLM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_ADANJAMKMDC__CTOR_OFFSET))(this);
	}

	::System::Boolean OAGIMFOLNDJ(::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32> CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32>))((::PBYTE)hIl2Cpp + POLNPGDIIPN_ADANJAMKMDC_OAGIMFOLNDJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
