#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BCNPJJCEJPI;

#define EDKJODNLPGL_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x12F0BC80)
#define EDKJODNLPGL__CTOR_OFFSET UNITYSDK_OFFSET(0x12F0BD00)

inline static constexpr unsigned int EDKJODNLPGL_TypeDefinitionIndex = 80741;

class EDKJODNLPGL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDKJODNLPGL__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::BCNPJJCEJPI* BIEMAHMEEOM, ::BCNPJJCEJPI* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::BCNPJJCEJPI*, ::BCNPJJCEJPI*))((::PBYTE)hIl2Cpp + EDKJODNLPGL_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
