#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LlmaiDecisionStateReq_Types_LLMActionState.h"
#include "unitysdk/System/Object.h"

class BEBB6A2A710F9CD3_E67135C4D2F11978;
class FBB5C1A225B644EB;
namespace Proto { class LlmaiDecisionNotify; }
namespace System { class String; }

#define BEBB6A2A710F9CD3_A47D172AEE3796D4_OFFSET UNITYSDK_OFFSET(0xC8BD5F0)
#define BEBB6A2A710F9CD3_ADE5A0E2B06815E3_OFFSET UNITYSDK_OFFSET(0xC8BD6A0)
#define BEBB6A2A710F9CD3_B5DD76581A6FC103_OFFSET UNITYSDK_OFFSET(0xC8BD720)
#define BEBB6A2A710F9CD3_E41BA6B9287723F2_OFFSET UNITYSDK_OFFSET(0xC8BD700)
#define BEBB6A2A710F9CD3_E972517E4A1D4C76_OFFSET UNITYSDK_OFFSET(0xC8BD6E0)
#define BEBB6A2A710F9CD3_F5A24236AE0D2A16_OFFSET UNITYSDK_OFFSET(0xC8BD6C0)
#define BEBB6A2A710F9CD3__CTOR_OFFSET UNITYSDK_OFFSET(0xC8BD850)

inline static constexpr unsigned int BEBB6A2A710F9CD3_TypeDefinitionIndex = 14703;

class BEBB6A2A710F9CD3 : public ::System::Object
{
public:
	::FBB5C1A225B644EB* E3EEEC776651BD40; // 0x10
	::System::String* A425CDA8E22D8B91; // 0x18
	::BEBB6A2A710F9CD3_E67135C4D2F11978* AD8B0D644F5411FB; // 0x20
	::System::String* BCFFB2C5EB569045; // 0x28
	::System::Single FB1FCD31DED561E8; // 0x30
	::System::Boolean B702FF227E9C7777; // 0x34
	::System::Byte _padding0[0x3];
	::Proto::LlmaiDecisionStateReq_Types_LLMActionState E5322BF6E5A27764; // 0x38
	::System::Int32 A3071023CFD649BB; // 0x3C
	::Proto::LlmaiDecisionStateReq_Types_LLMActionState A61855B428F854FC; // 0x40

	::System::Void _ctor(::System::Boolean B7B11122731DFE44)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BEBB6A2A710F9CD3__CTOR_OFFSET))(this, B7B11122731DFE44);
	}

	::System::Void A47D172AEE3796D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBB6A2A710F9CD3_A47D172AEE3796D4_OFFSET))(this);
	}

	::System::UInt64 ADE5A0E2B06815E3()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBB6A2A710F9CD3_ADE5A0E2B06815E3_OFFSET))(this);
	}

	::System::UInt32 F5A24236AE0D2A16()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBB6A2A710F9CD3_F5A24236AE0D2A16_OFFSET))(this);
	}

	::System::Boolean E972517E4A1D4C76()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBB6A2A710F9CD3_E972517E4A1D4C76_OFFSET))(this);
	}

	::System::Boolean E41BA6B9287723F2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBB6A2A710F9CD3_E41BA6B9287723F2_OFFSET))(this);
	}

	::System::Void B5DD76581A6FC103(::Proto::LlmaiDecisionNotify* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionNotify*))((::PBYTE)hIl2Cpp + BEBB6A2A710F9CD3_B5DD76581A6FC103_OFFSET))(this, E6305A864FEE47A4);
	}
};
