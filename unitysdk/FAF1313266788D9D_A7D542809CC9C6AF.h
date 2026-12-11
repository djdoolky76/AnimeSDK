#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAF1313266788D9D;
namespace Proto { class CookExtraInfo; }

#define FAF1313266788D9D_A7D542809CC9C6AF_EF72BE7DEED22147_OFFSET UNITYSDK_OFFSET(0x8A3E8E0)
#define FAF1313266788D9D_A7D542809CC9C6AF__CTOR_OFFSET UNITYSDK_OFFSET(0x8A337B0)

inline static constexpr unsigned int FAF1313266788D9D_A7D542809CC9C6AF_TypeDefinitionIndex = 20242;

class FAF1313266788D9D_A7D542809CC9C6AF : public ::System::Object
{
public:
	::Proto::CookExtraInfo* A7B1FDDB5D62564B; // 0x10
	::FAF1313266788D9D* BC616BB28EA26010; // 0x18
	::System::UInt32 E2697BB1F0DD5188; // 0x20
	::System::Byte _padding0[0x4];
	::System::UInt64 B3F3F9B056FF4F0F; // 0x28
	::System::UInt32 EE91961C5F7CEC55; // 0x30
	::System::Boolean B4B8FE9CD226E4AB; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF1313266788D9D_A7D542809CC9C6AF__CTOR_OFFSET))(this);
	}

	::System::Void EF72BE7DEED22147()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF1313266788D9D_A7D542809CC9C6AF_EF72BE7DEED22147_OFFSET))(this);
	}
};
