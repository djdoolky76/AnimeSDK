#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class UnionDefaultValue; }

#define BEBB6A2A710F9CD3_E67135C4D2F11978_A9C6B30CE79C54A2_OFFSET UNITYSDK_OFFSET(0xC8BD9C0)
#define BEBB6A2A710F9CD3_E67135C4D2F11978_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xC8BDA80)
#define BEBB6A2A710F9CD3_E67135C4D2F11978__CTOR_OFFSET UNITYSDK_OFFSET(0xC8BD930)

inline static constexpr unsigned int BEBB6A2A710F9CD3_E67135C4D2F11978_TypeDefinitionIndex = 14702;

class BEBB6A2A710F9CD3_E67135C4D2F11978 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::UnionDefaultValue*>* E9EA78CCD06F99A3; // 0x10
	::System::UInt64 EEDD63E9B71A02C0; // 0x18
	::System::UInt32 FCD1BDD6F61BC952; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBB6A2A710F9CD3_E67135C4D2F11978__CTOR_OFFSET))(this);
	}

	::System::Boolean A9C6B30CE79C54A2(::System::UInt64 E3399B5762C8C76D, ::System::UInt32 A42882F84F6B4979)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + BEBB6A2A710F9CD3_E67135C4D2F11978_A9C6B30CE79C54A2_OFFSET))(this, E3399B5762C8C76D, A42882F84F6B4979);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBB6A2A710F9CD3_E67135C4D2F11978_F9F7B2FD87445509_OFFSET))(this);
	}
};
