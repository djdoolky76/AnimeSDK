#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define CHATDATA_EEF7E3F83416A82B_F5646D1EA6BEC018_OFFSET UNITYSDK_OFFSET(0xA1880D0)
#define CHATDATA_EEF7E3F83416A82B__CTOR_OFFSET UNITYSDK_OFFSET(0xA17C100)

inline static constexpr unsigned int ChatData_EEF7E3F83416A82B_TypeDefinitionIndex = 24010;

class ChatData_EEF7E3F83416A82B : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::System::String*>* AC076349D84DE1D2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_EEF7E3F83416A82B__CTOR_OFFSET))(this);
	}

	::System::Void F5646D1EA6BEC018(::System::String* EE796DED5AB247FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_EEF7E3F83416A82B_F5646D1EA6BEC018_OFFSET))(this, EE796DED5AB247FA);
	}
};
