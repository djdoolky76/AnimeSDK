#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInput.h"

#define F46A979DB3835795_E5809B4343D96614_OFFSET UNITYSDK_OFFSET(0x88E9D60)
#define F46A979DB3835795_FEB01EFD00EFBAF2_OFFSET UNITYSDK_OFFSET(0x88E9D50)
#define F46A979DB3835795__CTOR_OFFSET UNITYSDK_OFFSET(0x88E9D40)

inline static constexpr unsigned int F46A979DB3835795_TypeDefinitionIndex = 19655;

class F46A979DB3835795 : public ::miHoYo::HYG::ConditionInput
{
public:
	::Il2CppArray<::miHoYo::HYG::ConditionInput*>* EF980E50F8CC0871; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F46A979DB3835795__CTOR_OFFSET))(this);
	}

	::System::Single FEB01EFD00EFBAF2(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F46A979DB3835795_FEB01EFD00EFBAF2_OFFSET))(this, BB578268137759BE);
	}

	::System::Single E5809B4343D96614(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F46A979DB3835795_E5809B4343D96614_OFFSET))(this, BF1A4EF8BC5748BB);
	}
};
