#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ECEDA8E57C1612DA_BC10273B948A6B1F_OFFSET UNITYSDK_OFFSET(0x7399BB0)
#define ECEDA8E57C1612DA_F9614AD1CE083EEC_OFFSET UNITYSDK_OFFSET(0x7399590)
#define ECEDA8E57C1612DA_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x7399910)
#define ECEDA8E57C1612DA__CTOR_OFFSET UNITYSDK_OFFSET(0x7399F60)

inline static constexpr unsigned int ECEDA8E57C1612DA_TypeDefinitionIndex = 37116;

class ECEDA8E57C1612DA : public ::System::Object
{
public:
	::Il2CppArray<::Il2CppArray<::System::Byte>*>* E9F88DA3564AE5D6; // 0x10
	::System::Object* EEC561FE828A6642; // 0x18
	::Il2CppArray<::System::Int32>* A195CEE749289CB1; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEDA8E57C1612DA__CTOR_OFFSET))(this);
	}

	::System::Void F9614AD1CE083EEC(::Il2CppArray<::System::Byte>* BA2159A2D8E1466C)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ECEDA8E57C1612DA_F9614AD1CE083EEC_OFFSET))(this, BA2159A2D8E1466C);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEDA8E57C1612DA_F9F7B2FD87445509_OFFSET))(this);
	}

	::Il2CppArray<::System::Byte>* BC10273B948A6B1F(::System::Int32 AB6691BDBF9CD12D)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ECEDA8E57C1612DA_BC10273B948A6B1F_OFFSET))(this, AB6691BDBF9CD12D);
	}
};
