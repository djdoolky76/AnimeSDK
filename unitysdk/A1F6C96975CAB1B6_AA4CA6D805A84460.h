#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define A1F6C96975CAB1B6_AA4CA6D805A84460_AF4A8A05D1294E76_OFFSET UNITYSDK_OFFSET(0xAC982A0)
#define A1F6C96975CAB1B6_AA4CA6D805A84460_F0674A7150C7A018_OFFSET UNITYSDK_OFFSET(0xAC96860)
#define A1F6C96975CAB1B6_AA4CA6D805A84460__CTOR_OFFSET UNITYSDK_OFFSET(0xAC979B0)

inline static constexpr unsigned int A1F6C96975CAB1B6_AA4CA6D805A84460_TypeDefinitionIndex = 4773;

class A1F6C96975CAB1B6_AA4CA6D805A84460 : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* B4297A12E5856E7E; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt64>* B298D196B28E17CA; // 0x18
	::System::Collections::Generic::HashSet_1<::System::UInt64>* B513AE22EF52A15E; // 0x20
	::System::Collections::Generic::HashSet_1<::System::UInt32>* F5DA54B8A5227394; // 0x28
	::System::Boolean ACC35FF7031BAFDE; // 0x30
	::System::Boolean BB12974DC62816A2; // 0x31

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F6C96975CAB1B6_AA4CA6D805A84460__CTOR_OFFSET))(this);
	}

	::System::Boolean AF4A8A05D1294E76()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F6C96975CAB1B6_AA4CA6D805A84460_AF4A8A05D1294E76_OFFSET))(this);
	}

	::System::Boolean F0674A7150C7A018()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F6C96975CAB1B6_AA4CA6D805A84460_F0674A7150C7A018_OFFSET))(this);
	}
};
