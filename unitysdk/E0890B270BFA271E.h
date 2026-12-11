#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define E0890B270BFA271E_A24DD0D9FA5119B0_OFFSET UNITYSDK_OFFSET(0xD235140)
#define E0890B270BFA271E_EA3AE1F7C2E1C09D_OFFSET UNITYSDK_OFFSET(0xD235130)
#define E0890B270BFA271E_F6BFDC97EC4B5A7D_OFFSET UNITYSDK_OFFSET(0xD235120)
#define E0890B270BFA271E_F7B14377FBA8E24E_OFFSET UNITYSDK_OFFSET(0xD235150)

inline static constexpr unsigned int E0890B270BFA271E_TypeDefinitionIndex = 17718;

struct alignas(8) E0890B270BFA271E
{
	::System::Collections::Generic::HashSet_1<::System::UInt64>* A04DD9802FEFC424; // 0x10
	::System::Double B09A19DE22CE3B43; // 0x18
	::System::Double A4C3F40E195DC3E1; // 0x20

	::System::Double F6BFDC97EC4B5A7D()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + E0890B270BFA271E_F6BFDC97EC4B5A7D_OFFSET))(this);
	}

	::System::Double EA3AE1F7C2E1C09D()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + E0890B270BFA271E_EA3AE1F7C2E1C09D_OFFSET))(this);
	}

	::System::Void A24DD0D9FA5119B0(::System::Double E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + E0890B270BFA271E_A24DD0D9FA5119B0_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F7B14377FBA8E24E(::System::Double E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + E0890B270BFA271E_F7B14377FBA8E24E_OFFSET))(this, E195662459BB85EA);
	}
};
