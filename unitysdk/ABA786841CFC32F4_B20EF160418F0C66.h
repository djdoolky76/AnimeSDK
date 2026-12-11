#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PickUpEntityRsp; }
namespace System { template <typename T> class Action_1; }

#define ABA786841CFC32F4_B20EF160418F0C66_B0D9F02D6F49A517_OFFSET UNITYSDK_OFFSET(0x8B54000)
#define ABA786841CFC32F4_B20EF160418F0C66__CTOR_OFFSET UNITYSDK_OFFSET(0x8B51E10)

inline static constexpr unsigned int ABA786841CFC32F4_B20EF160418F0C66_TypeDefinitionIndex = 20539;

class ABA786841CFC32F4_B20EF160418F0C66 : public ::System::Object
{
public:
	::System::Action_1<::Proto::PickUpEntityRsp*>* BF13A1A710717AD3; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABA786841CFC32F4_B20EF160418F0C66__CTOR_OFFSET))(this);
	}

	::System::Void B0D9F02D6F49A517()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABA786841CFC32F4_B20EF160418F0C66_B0D9F02D6F49A517_OFFSET))(this);
	}
};
