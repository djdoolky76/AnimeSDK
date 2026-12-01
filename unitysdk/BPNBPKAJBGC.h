#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BPNBPKAJBGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1B572FB0)

inline static constexpr unsigned int BPNBPKAJBGC_TypeDefinitionIndex = 80684;

class BPNBPKAJBGC : public ::System::Object
{
public:
	::System::Int32 HFINOHBCKBE; // 0x10
	::System::Int32 AKECLGLGOBF; // 0x14
	::System::Int32 KECIKJLPOLI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPNBPKAJBGC__CTOR_OFFSET))(this);
	}
};
