#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcGiftEmotionMemory; }
namespace Proto { class NpcMemoryData; }

#define F724AB8DCA9F92B6_B2FA6647FFA75BE6_OFFSET UNITYSDK_OFFSET(0xC0E0D00)
#define F724AB8DCA9F92B6_BCD9DB3EA610A08F_OFFSET UNITYSDK_OFFSET(0xC0E0F50)
#define F724AB8DCA9F92B6_F47BD9B196B7E7BE_OFFSET UNITYSDK_OFFSET(0xC0E0BC0)

inline static constexpr unsigned int F724AB8DCA9F92B6_TypeDefinitionIndex = 11532;

class F724AB8DCA9F92B6 : public ::System::Object
{
public:
	static ::Proto::NpcMemoryData* F47BD9B196B7E7BE(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::Proto::NpcMemoryData*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + F724AB8DCA9F92B6_F47BD9B196B7E7BE_OFFSET))(B5E838D11F7E6DA5);
	}

	static ::Proto::NpcGiftEmotionMemory* B2FA6647FFA75BE6(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 B6546E16FC308383)
	{
		return ((::Proto::NpcGiftEmotionMemory*(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + F724AB8DCA9F92B6_B2FA6647FFA75BE6_OFFSET))(B5E838D11F7E6DA5, B6546E16FC308383);
	}

	static ::System::UInt32 BCD9DB3EA610A08F(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + F724AB8DCA9F92B6_BCD9DB3EA610A08F_OFFSET))(B5E838D11F7E6DA5);
	}
};
