#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Text { class StringBuilder; }

#define F3CD669097B68A9A_A83DDAF165D39DA7_OFFSET UNITYSDK_OFFSET(0xB146A00)
#define F3CD669097B68A9A_BCE3388CC4CE4DD0_OFFSET UNITYSDK_OFFSET(0xB146830)
#define F3CD669097B68A9A_E51F54F78F7BE579_OFFSET UNITYSDK_OFFSET(0xB1468E0)
#define F3CD669097B68A9A__CTOR_OFFSET UNITYSDK_OFFSET(0xB146820)

inline static constexpr unsigned int F3CD669097B68A9A_TypeDefinitionIndex = 6467;

class F3CD669097B68A9A : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3CD669097B68A9A__CTOR_OFFSET))(this);
	}

	::System::Void BCE3388CC4CE4DD0(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::UInt64))((::PBYTE)hIl2Cpp + F3CD669097B68A9A_BCE3388CC4CE4DD0_OFFSET))(this, F6B9AE4BB8478CD7, BF1A4EF8BC5748BB);
	}

	static ::System::Boolean E51F54F78F7BE579(::Il2CppArray<::F3CD669097B68A9A*>* F2867D35E3246CD2, ::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::F3CD669097B68A9A*>*, ::System::UInt64))((::PBYTE)hIl2Cpp + F3CD669097B68A9A_E51F54F78F7BE579_OFFSET))(F2867D35E3246CD2, BF1A4EF8BC5748BB);
	}

	::System::Boolean A83DDAF165D39DA7(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F3CD669097B68A9A_A83DDAF165D39DA7_OFFSET))(this, BF1A4EF8BC5748BB);
	}
};
