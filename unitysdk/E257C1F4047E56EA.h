#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFCCB8448A9643F5.h"

class AADBF49748534C02;
class BBF2011B6F3F80AB;
namespace System { class String; }
namespace System::Reflection { class ConstructorInfo; }

#define E257C1F4047E56EA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x14568F00)
#define E257C1F4047E56EA_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x14568EB0)
#define E257C1F4047E56EA__CTOR_OFFSET UNITYSDK_OFFSET(0x14568EE0)

inline static constexpr unsigned int E257C1F4047E56EA_TypeDefinitionIndex = 54776;

class E257C1F4047E56EA : public ::BFCCB8448A9643F5
{
public:
	::Il2CppArray<::AADBF49748534C02*>* E6438D88369C8F8B; // 0x20

	::System::Void _ctor(::System::Reflection::ConstructorInfo* A729875DF9D84702, ::System::Int32 E74571819094B8A9, ::Il2CppArray<::AADBF49748534C02*>* ABC1328D734CE9DD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Reflection::ConstructorInfo*, ::System::Int32, ::Il2CppArray<::AADBF49748534C02*>*))((::PBYTE)hIl2Cpp + E257C1F4047E56EA__CTOR_OFFSET))(this, A729875DF9D84702, E74571819094B8A9, ABC1328D734CE9DD);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E257C1F4047E56EA_B0E40682D40B51C8_OFFSET))(this);
	}

	::System::Int32 A7534EF53CEEEB06(::BBF2011B6F3F80AB* F5DF2CCC7A82976F)
	{
		return ((::System::Int32(*)(::PVOID, ::BBF2011B6F3F80AB*))((::PBYTE)hIl2Cpp + E257C1F4047E56EA_A7534EF53CEEEB06_OFFSET))(this, F5DF2CCC7A82976F);
	}
};
