#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E931DDEB646A0B9F.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/E9C544A5B3AAC8F6.h"

class BB941FE637A1B175;
namespace Proto { class ActionInvokeEntry; }
namespace Proto { class EntityData; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define FD86E374802FD0BD_A03518BE7F0348BC_OFFSET UNITYSDK_OFFSET(0xA9CFAF0)
#define FD86E374802FD0BD_A0736E9BB77DE1C8_OFFSET UNITYSDK_OFFSET(0xA9CF5B0)
#define FD86E374802FD0BD_A77DED1E3F11A169_OFFSET UNITYSDK_OFFSET(0xA9CF3E0)
#define FD86E374802FD0BD_E1C42ACC4E95949A_OFFSET UNITYSDK_OFFSET(0xA9CFC70)
#define FD86E374802FD0BD_E5CC93F0609745EC_OFFSET UNITYSDK_OFFSET(0xA9CF9C0)
#define FD86E374802FD0BD_FB65C8590B5ABE5E_OFFSET UNITYSDK_OFFSET(0xA9CF730)
#define FD86E374802FD0BD_FD5539D741AFD344_OFFSET UNITYSDK_OFFSET(0xA9CF8C0)
#define FD86E374802FD0BD__CTOR_OFFSET UNITYSDK_OFFSET(0xA9CF380)

inline static constexpr unsigned int FD86E374802FD0BD_TypeDefinitionIndex = 474;

class FD86E374802FD0BD : public ::System::Object
{
public:
	::BB941FE637A1B175* B260F08C1F05C9B7; // 0x10
	::System::Collections::Generic::Queue_1<::HYGProtoTool::ProtoRef_1<::Proto::ActionInvokeEntry*>>* E8D66503E3FDE7FD; // 0x18
	::System::Collections::Generic::Queue_1<::E931DDEB646A0B9F>* F961BB017742EB59; // 0x20
	::System::Double E248C7ADE0408E80; // 0x28
	::System::Double FD4D61763BC64060; // 0x30
	::System::Boolean A52871D33A792005; // 0x38
	::System::Boolean F580B797051CCC00; // 0x39
	::System::Byte _padding0[0x6];
	::System::Double B4F8F0EC1361E006; // 0x40
	::System::Double B3897BC4856553D3; // 0x48
	::System::Double BC773A48E028B46B; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD86E374802FD0BD__CTOR_OFFSET))(this);
	}

	::System::Void A77DED1E3F11A169()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD86E374802FD0BD_A77DED1E3F11A169_OFFSET))(this);
	}

	::System::Void A0736E9BB77DE1C8(::Proto::EntityData* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + FD86E374802FD0BD_A0736E9BB77DE1C8_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void FB65C8590B5ABE5E(::Proto::EntityData* F6F32CF7A4B970B5, ::E9C544A5B3AAC8F6 E05402E055D6DECA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::EntityData*, ::E9C544A5B3AAC8F6))((::PBYTE)hIl2Cpp + FD86E374802FD0BD_FB65C8590B5ABE5E_OFFSET))(this, F6F32CF7A4B970B5, E05402E055D6DECA);
	}

	::System::Void FD5539D741AFD344(::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FD86E374802FD0BD_FD5539D741AFD344_OFFSET))(this, FFD02C3754DD2B09);
	}

	::System::Void E5CC93F0609745EC(::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FD86E374802FD0BD_E5CC93F0609745EC_OFFSET))(this, FFD02C3754DD2B09);
	}

	::System::Void A03518BE7F0348BC(::Proto::EntityData* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + FD86E374802FD0BD_A03518BE7F0348BC_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::BB941FE637A1B175* E1C42ACC4E95949A()
	{
		return ((::BB941FE637A1B175*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD86E374802FD0BD_E1C42ACC4E95949A_OFFSET))(this);
	}
};
