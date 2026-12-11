#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ActivityTrackingLeafNode;
namespace System { class String; }

#define B650F8A7A8F22FC1_E201149070D8CFE5_E684E199F69B970C_OFFSET UNITYSDK_OFFSET(0xC8954D0)
#define B650F8A7A8F22FC1_E201149070D8CFE5__CTOR_OFFSET UNITYSDK_OFFSET(0xC893430)

inline static constexpr unsigned int B650F8A7A8F22FC1_E201149070D8CFE5_TypeDefinitionIndex = 14661;

class B650F8A7A8F22FC1_E201149070D8CFE5 : public ::System::Object
{
public:
	::ActivityTrackingLeafNode* F6F3D06AD002BAAD; // 0x10
	::System::UInt32 EF961574D7E50379; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B650F8A7A8F22FC1_E201149070D8CFE5__CTOR_OFFSET))(this);
	}

	::System::String* E684E199F69B970C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B650F8A7A8F22FC1_E201149070D8CFE5_E684E199F69B970C_OFFSET))(this);
	}
};
