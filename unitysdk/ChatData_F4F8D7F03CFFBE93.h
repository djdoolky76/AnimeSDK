#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define CHATDATA_F4F8D7F03CFFBE93_A1745B9F69890CD6_OFFSET UNITYSDK_OFFSET(0xA1871B0)
#define CHATDATA_F4F8D7F03CFFBE93__CTOR_OFFSET UNITYSDK_OFFSET(0xA17AAE0)

inline static constexpr unsigned int ChatData_F4F8D7F03CFFBE93_TypeDefinitionIndex = 24001;

class ChatData_F4F8D7F03CFFBE93 : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::System::String*>* AC076349D84DE1D2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_F4F8D7F03CFFBE93__CTOR_OFFSET))(this);
	}

	::System::Void A1745B9F69890CD6(::System::String* EE796DED5AB247FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_F4F8D7F03CFFBE93_A1745B9F69890CD6_OFFSET))(this, EE796DED5AB247FA);
	}
};
