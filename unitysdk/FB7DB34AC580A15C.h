#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInput.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FB7DB34AC580A15C_E5809B4343D96614_OFFSET UNITYSDK_OFFSET(0x9FF7D00)
#define FB7DB34AC580A15C_FEB01EFD00EFBAF2_OFFSET UNITYSDK_OFFSET(0x9FF8080)
#define FB7DB34AC580A15C__CTOR_OFFSET UNITYSDK_OFFSET(0x9FF7CF0)

inline static constexpr unsigned int FB7DB34AC580A15C_TypeDefinitionIndex = 23644;

class FB7DB34AC580A15C : public ::miHoYo::HYG::ConditionInput
{
public:
	::Il2CppArray<::System::Single>* A9379432D16BBB8D; // 0x10
	::System::Collections::Generic::List_1<::System::Single>* FDE99CC8863C258F; // 0x18
	::Il2CppArray<::System::Single>* E7A5501C0A465A2F; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB7DB34AC580A15C__CTOR_OFFSET))(this);
	}

	::System::Single E5809B4343D96614(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FB7DB34AC580A15C_E5809B4343D96614_OFFSET))(this, BF1A4EF8BC5748BB);
	}

	::System::Single FEB01EFD00EFBAF2(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FB7DB34AC580A15C_FEB01EFD00EFBAF2_OFFSET))(this, BB578268137759BE);
	}
};
