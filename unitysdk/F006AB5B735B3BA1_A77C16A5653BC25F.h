#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define F006AB5B735B3BA1_A77C16A5653BC25F_FB8EBEEDDC9B47E5_OFFSET UNITYSDK_OFFSET(0xD0222F0)
#define F006AB5B735B3BA1_A77C16A5653BC25F__CTOR_OFFSET UNITYSDK_OFFSET(0xD021F00)

inline static constexpr unsigned int F006AB5B735B3BA1_A77C16A5653BC25F_TypeDefinitionIndex = 1751;

class F006AB5B735B3BA1_A77C16A5653BC25F : public ::System::Object
{
public:
	::System::String* F3750C4E81B54C2E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F006AB5B735B3BA1_A77C16A5653BC25F__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::System::Byte>* FB8EBEEDDC9B47E5()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F006AB5B735B3BA1_A77C16A5653BC25F_FB8EBEEDDC9B47E5_OFFSET))(this);
	}
};
