#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ChatData;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define CHATDATA_EF9B40EBC5EDDCC0_EC68DF7AC83DF6AB_OFFSET UNITYSDK_OFFSET(0xA188090)
#define CHATDATA_EF9B40EBC5EDDCC0__CTOR_OFFSET UNITYSDK_OFFSET(0xA17B2C0)

inline static constexpr unsigned int ChatData_EF9B40EBC5EDDCC0_TypeDefinitionIndex = 24009;

class ChatData_EF9B40EBC5EDDCC0 : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::System::String*>* AC076349D84DE1D2; // 0x10
	::ChatData* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_EF9B40EBC5EDDCC0__CTOR_OFFSET))(this);
	}

	::System::Void EC68DF7AC83DF6AB(::System::Boolean B43ACA30C7AD4716, ::System::String* F07B6055D5A1CF3E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_EF9B40EBC5EDDCC0_EC68DF7AC83DF6AB_OFFSET))(this, B43ACA30C7AD4716, F07B6055D5A1CF3E);
	}
};
