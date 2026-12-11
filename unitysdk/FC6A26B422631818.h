#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A6282BBF20043733.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class ClipBakeDatabaseCompact; }

#define FC6A26B422631818_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xC77BBE0)
#define FC6A26B422631818_A9D3DAC4D6D99BCE_OFFSET UNITYSDK_OFFSET(0xC77BF60)
#define FC6A26B422631818_FC788E8F12056FDD_OFFSET UNITYSDK_OFFSET(0xC77BF70)
#define FC6A26B422631818__CTOR_OFFSET UNITYSDK_OFFSET(0xC77BAD0)

inline static constexpr unsigned int FC6A26B422631818_TypeDefinitionIndex = 14131;

struct alignas(8) FC6A26B422631818
{
	::miHoYo::HYG::DOAnimation::ClipBakeDatabaseCompact* BD80E391F64671DB; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* B5355045EBB2E472; // 0x18
	::System::Int32 AE9B528F73005014; // 0x20
	::System::Int32 A42F6A5CAA818006; // 0x24
	::System::Int32 E20749E16D705D1C; // 0x28
	::System::Int32 E9C38A2C95C59478; // 0x2C
	::A6282BBF20043733 E3FF2BA3790969D8; // 0x30

	::System::Void _ctor(::miHoYo::HYG::DOAnimation::ClipBakeDatabaseCompact* B35C09C770BADF0B, ::System::Int32 FF899A421AA2A356)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::ClipBakeDatabaseCompact*, ::System::Int32))((::PBYTE)hIl2Cpp + FC6A26B422631818__CTOR_OFFSET))(this, B35C09C770BADF0B, FF899A421AA2A356);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FC6A26B422631818_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Void A9D3DAC4D6D99BCE(::A6282BBF20043733 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::A6282BBF20043733))((::PBYTE)hIl2Cpp + FC6A26B422631818_A9D3DAC4D6D99BCE_OFFSET))(this, E195662459BB85EA);
	}

	::A6282BBF20043733 FC788E8F12056FDD()
	{
		return ((::A6282BBF20043733(*)(::PVOID))((::PBYTE)hIl2Cpp + FC6A26B422631818_FC788E8F12056FDD_OFFSET))(this);
	}
};
