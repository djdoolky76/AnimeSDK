#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NOLDJJJGJOG_ALCNAALLIBG_OFFSET UNITYSDK_OFFSET(0x76D7D0)
#define NOLDJJJGJOG_IALDCEJBAFM_OFFSET UNITYSDK_OFFSET(0x76D830)

inline static constexpr unsigned int NOLDJJJGJOG_TypeDefinitionIndex = 94456;

struct alignas(8) NOLDJJJGJOG
{
	::System::Nullable_1<::UnityEngine::Vector3> GLEHILCODFF; // 0x10
	::System::Byte _padding0[0x8];
	::System::Nullable_1<::UnityEngine::Vector3> KDMJOJHAJIC; // 0x20
	::System::Byte _padding1[0x8];
	::System::Nullable_1<::UnityEngine::Vector3> FGCKBKCGLLO; // 0x30
	::System::Byte _padding2[0x8];
	::System::Nullable_1<::UnityEngine::Vector3> FILKPNLLLLE; // 0x40

	::System::Boolean ALCNAALLIBG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLDJJJGJOG_ALCNAALLIBG_OFFSET))(this);
	}

	::System::Boolean IALDCEJBAFM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLDJJJGJOG_IALDCEJBAFM_OFFSET))(this);
	}
};
