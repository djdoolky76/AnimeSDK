#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EE64A555A4BF80A9_BC10273B948A6B1F_OFFSET UNITYSDK_OFFSET(0x7192330)
#define EE64A555A4BF80A9_F9614AD1CE083EEC_OFFSET UNITYSDK_OFFSET(0x71920F0)
#define EE64A555A4BF80A9_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x7192540)
#define EE64A555A4BF80A9__CTOR_OFFSET UNITYSDK_OFFSET(0x71920A0)

inline static constexpr unsigned int EE64A555A4BF80A9_TypeDefinitionIndex = 36256;

class EE64A555A4BF80A9 : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* A195CEE749289CB1; // 0x10
	::Il2CppArray<::Il2CppArray<::System::Byte>*>* E9F88DA3564AE5D6; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE64A555A4BF80A9__CTOR_OFFSET))(this);
	}

	::System::Void F9614AD1CE083EEC(::Il2CppArray<::System::Byte>* BA2159A2D8E1466C)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EE64A555A4BF80A9_F9614AD1CE083EEC_OFFSET))(this, BA2159A2D8E1466C);
	}

	::Il2CppArray<::System::Byte>* BC10273B948A6B1F(::System::Int32 AB6691BDBF9CD12D)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EE64A555A4BF80A9_BC10273B948A6B1F_OFFSET))(this, AB6691BDBF9CD12D);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE64A555A4BF80A9_F9F7B2FD87445509_OFFSET))(this);
	}
};
