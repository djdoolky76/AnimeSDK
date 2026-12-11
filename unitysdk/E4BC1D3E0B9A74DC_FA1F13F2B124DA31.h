#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define E4BC1D3E0B9A74DC_FA1F13F2B124DA31_F5310A4F92231DF6_OFFSET UNITYSDK_OFFSET(0xA01E610)
#define E4BC1D3E0B9A74DC_FA1F13F2B124DA31__CTOR_OFFSET UNITYSDK_OFFSET(0xA0188E0)

inline static constexpr unsigned int E4BC1D3E0B9A74DC_FA1F13F2B124DA31_TypeDefinitionIndex = 23699;

class E4BC1D3E0B9A74DC_FA1F13F2B124DA31 : public ::System::Object
{
public:
	::System::String* F6F9DFE50E3CBB8E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_FA1F13F2B124DA31__CTOR_OFFSET))(this);
	}

	::System::String* F5310A4F92231DF6()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_FA1F13F2B124DA31_F5310A4F92231DF6_OFFSET))(this);
	}
};
