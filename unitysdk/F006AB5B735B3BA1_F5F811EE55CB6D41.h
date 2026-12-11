#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define F006AB5B735B3BA1_F5F811EE55CB6D41_AC7617E6FC523CB0_OFFSET UNITYSDK_OFFSET(0xD022320)
#define F006AB5B735B3BA1_F5F811EE55CB6D41__CTOR_OFFSET UNITYSDK_OFFSET(0xD0220E0)

inline static constexpr unsigned int F006AB5B735B3BA1_F5F811EE55CB6D41_TypeDefinitionIndex = 1752;

class F006AB5B735B3BA1_F5F811EE55CB6D41 : public ::System::Object
{
public:
	::System::String* F3750C4E81B54C2E; // 0x10
	::Il2CppArray<::System::Byte>* AB86B43DFE29D347; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F006AB5B735B3BA1_F5F811EE55CB6D41__CTOR_OFFSET))(this);
	}

	::System::Boolean AC7617E6FC523CB0()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F006AB5B735B3BA1_F5F811EE55CB6D41_AC7617E6FC523CB0_OFFSET))(this);
	}
};
