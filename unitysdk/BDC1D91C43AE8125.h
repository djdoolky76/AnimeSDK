#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BDC1D91C43AE8125_AB09E559E26072C0_OFFSET UNITYSDK_OFFSET(0x86C7FE0)
#define BDC1D91C43AE8125_B2EA47B632761BC6_OFFSET UNITYSDK_OFFSET(0x86C7EC0)
#define BDC1D91C43AE8125_EA62A310767A2615_OFFSET UNITYSDK_OFFSET(0x86C7E00)
#define BDC1D91C43AE8125_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0x86C7E20)

inline static constexpr unsigned int BDC1D91C43AE8125_TypeDefinitionIndex = 1964;

struct alignas(8) BDC1D91C43AE8125
{
	::System::UInt32 E74CA0AE94DBFC42; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 F85885A983C74516; // 0x18
	::UnityEngine::Vector2Int FD4D081C59B79D5F; // 0x20
	::System::Int32 B9FF5B50F23752F8; // 0x28
	::UnityEngine::Vector2Int B3CB7348BAD2DDE6; // 0x2C
	::System::Int32 BC9F6DC73D4ECC8B; // 0x34
	::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* F9B4FE1564D3A172; // 0x38
	::Il2CppArray<::System::UInt32>* A4B87AD093A06D1F; // 0x40

	::System::Boolean EA62A310767A2615()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDC1D91C43AE8125_EA62A310767A2615_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDC1D91C43AE8125_F1B304E66804104C_OFFSET))(this);
	}

	/*
	::System::Boolean B2EA47B632761BC6(::BDC1D91C43AE8125 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::BDC1D91C43AE8125))((::PBYTE)hIl2Cpp + BDC1D91C43AE8125_B2EA47B632761BC6_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/

	/*
	::System::Void AB09E559E26072C0(::BDC1D91C43AE8125 EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::BDC1D91C43AE8125))((::PBYTE)hIl2Cpp + BDC1D91C43AE8125_AB09E559E26072C0_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/
};
