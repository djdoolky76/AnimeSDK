#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define E951750798A7C6C7_E4B7551C073555D0_OFFSET UNITYSDK_OFFSET(0xC744C50)
#define E951750798A7C6C7_F1C11865B7361082_OFFSET UNITYSDK_OFFSET(0xC7449A0)
#define E951750798A7C6C7__CTOR_OFFSET UNITYSDK_OFFSET(0xC745130)

inline static constexpr unsigned int E951750798A7C6C7_TypeDefinitionIndex = 14029;

struct alignas(4) E951750798A7C6C7
{
	::Unity::Mathematics::float4 EBB083B0621E2706; // 0x10
	::Unity::Mathematics::float4 E7AD4C2F723FF0CB; // 0x20
	::Unity::Mathematics::float4 F0EE58181B3DAC52; // 0x30

	::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E951750798A7C6C7__CTOR_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
	}

	static ::System::Void F1C11865B7361082(::UnityEngine::Quaternion FF0DF5025148089D, ::System::Single& A0EA6171C8438426, ::System::Single& BD93865B5EC5C514, ::System::Single& E555F88D04590B4C, ::System::Single& BAC4EC9A9855857C, ::System::Single& EA3AA50A7A3D916D, ::System::Single& A6FA454D5CF526AE, ::System::Single& F33E89A9EE537911, ::System::Single& FD93A3F0DB7B8B86, ::System::Single& FB0B3F10B92A3473)
	{
		return ((::System::Void(*)(::UnityEngine::Quaternion, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + E951750798A7C6C7_F1C11865B7361082_OFFSET))(FF0DF5025148089D, A0EA6171C8438426, BD93865B5EC5C514, E555F88D04590B4C, BAC4EC9A9855857C, EA3AA50A7A3D916D, A6FA454D5CF526AE, F33E89A9EE537911, FD93A3F0DB7B8B86, FB0B3F10B92A3473);
	}

	/*
	::E951750798A7C6C7 E4B7551C073555D0()
	{
		return ((::E951750798A7C6C7(*)(::PVOID))((::PBYTE)hIl2Cpp + E951750798A7C6C7_E4B7551C073555D0_OFFSET))(this);
	}
	*/
};
