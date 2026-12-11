#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define B18A09FAEF8955D1_E424DA4C4B71ED8F_OFFSET UNITYSDK_OFFSET(0x9A9CE60)
#define B18A09FAEF8955D1_F8EAF3BA0EA9F32B_OFFSET UNITYSDK_OFFSET(0x9A9CCB0)

inline static constexpr unsigned int B18A09FAEF8955D1_TypeDefinitionIndex = 2226;

class B18A09FAEF8955D1 : public ::System::Object
{
public:
	// static const ::System::String* E30AEC5A3CE5E7D5; // 0x0

	static ::System::String* F8EAF3BA0EA9F32B(::System::String* F4D425C4C953716C, ::System::String* F5FFB00EC0642563)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + B18A09FAEF8955D1_F8EAF3BA0EA9F32B_OFFSET))(F4D425C4C953716C, F5FFB00EC0642563);
	}

	static ::System::String* E424DA4C4B71ED8F(::System::String* F4D425C4C953716C, ::System::String* F5FFB00EC0642563)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + B18A09FAEF8955D1_E424DA4C4B71ED8F_OFFSET))(F4D425C4C953716C, F5FFB00EC0642563);
	}
};
