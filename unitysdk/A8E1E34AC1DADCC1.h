#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A8E1E34AC1DADCC1_B4E51C1711E0EE71_OFFSET UNITYSDK_OFFSET(0xA0A9D20)
#define A8E1E34AC1DADCC1_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xA0AA030)
#define A8E1E34AC1DADCC1_FAD22ED73E0123FA_OFFSET UNITYSDK_OFFSET(0xA0A9F70)
#define A8E1E34AC1DADCC1_FEEF82EAB91D88F5_OFFSET UNITYSDK_OFFSET(0xA0A9E70)
#define A8E1E34AC1DADCC1__CTOR_OFFSET UNITYSDK_OFFSET(0xA0A9DF0)

inline static constexpr unsigned int A8E1E34AC1DADCC1_TypeDefinitionIndex = 2612;

class A8E1E34AC1DADCC1 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::UInt32>* A29BE6D528FA74E1; // 0x10
	::System::UInt64 FACD45542242DFC4; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8E1E34AC1DADCC1__CTOR_OFFSET))(this);
	}

	::System::Void B4E51C1711E0EE71(::System::Int64 A49D34EC4D431153, ::System::UInt32 F724AC9BD59ED675)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::UInt32))((::PBYTE)hIl2Cpp + A8E1E34AC1DADCC1_B4E51C1711E0EE71_OFFSET))(this, A49D34EC4D431153, F724AC9BD59ED675);
	}

	::System::UInt32 FEEF82EAB91D88F5(::System::Int64 A49D34EC4D431153)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + A8E1E34AC1DADCC1_FEEF82EAB91D88F5_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void FAD22ED73E0123FA(::System::Int64 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + A8E1E34AC1DADCC1_FAD22ED73E0123FA_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8E1E34AC1DADCC1_F9F7B2FD87445509_OFFSET))(this);
	}
};
