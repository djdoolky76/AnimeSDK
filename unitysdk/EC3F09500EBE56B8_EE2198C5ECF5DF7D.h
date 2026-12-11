#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AC1C1F8BF36C4846;
namespace System { class String; }

#define EC3F09500EBE56B8_EE2198C5ECF5DF7D_E9BE07312AADC1A2_OFFSET UNITYSDK_OFFSET(0xC342850)
#define EC3F09500EBE56B8_EE2198C5ECF5DF7D__CTOR_OFFSET UNITYSDK_OFFSET(0xC338E70)

inline static constexpr unsigned int EC3F09500EBE56B8_EE2198C5ECF5DF7D_TypeDefinitionIndex = 12334;

class EC3F09500EBE56B8_EE2198C5ECF5DF7D : public ::System::Object
{
public:
	::System::String* B03A2CA4485736E4; // 0x10
	::System::String* B15092996BE14091; // 0x18
	::System::String* A7B14FD3C57BAE9C; // 0x20
	::System::Int64 F1F387BAB4FDB8D7; // 0x28
	::System::Int64 E2599AF7AECCAF84; // 0x30
	::System::Int32 A2DB238126E42D57; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC3F09500EBE56B8_EE2198C5ECF5DF7D__CTOR_OFFSET))(this);
	}

	::System::Boolean E9BE07312AADC1A2(::AC1C1F8BF36C4846* F9DECECF77F30BCC)
	{
		return ((::System::Boolean(*)(::PVOID, ::AC1C1F8BF36C4846*))((::PBYTE)hIl2Cpp + EC3F09500EBE56B8_EE2198C5ECF5DF7D_E9BE07312AADC1A2_OFFSET))(this, F9DECECF77F30BCC);
	}
};
