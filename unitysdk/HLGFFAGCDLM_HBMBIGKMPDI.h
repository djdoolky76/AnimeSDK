#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HLGFFAGCDLM_HBMBIGKMPDI__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA8E20)

inline static constexpr unsigned int HLGFFAGCDLM_HBMBIGKMPDI_TypeDefinitionIndex = 40443;

class HLGFFAGCDLM_HBMBIGKMPDI : public ::System::Object
{
public:
	::System::String* EMMAGNJEIMM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGFFAGCDLM_HBMBIGKMPDI__CTOR_OFFSET))(this);
	}
};
