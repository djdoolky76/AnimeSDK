#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define A7D5A9E4F49A5666_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xAE32790)
#define A7D5A9E4F49A5666_A6BBCC510149209F_1_OFFSET UNITYSDK_OFFSET(0xAE31C80)
#define A7D5A9E4F49A5666_A6BBCC510149209F_OFFSET UNITYSDK_OFFSET(0xAE31860)
#define A7D5A9E4F49A5666_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAE325C0)
#define A7D5A9E4F49A5666_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xAE31F50)
#define A7D5A9E4F49A5666_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xAE313F0)

inline static constexpr unsigned int A7D5A9E4F49A5666_TypeDefinitionIndex = 5378;

struct alignas(4) A7D5A9E4F49A5666
{
	::System::Boolean B72D3CDE41A3C602; // 0x10
	::System::Boolean AAFCB6FB450D2225; // 0x11
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 A9379432D16BBB8D; // 0x14

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A7D5A9E4F49A5666_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	/*
	static ::A7D5A9E4F49A5666 A6BBCC510149209F(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::A7D5A9E4F49A5666(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + A7D5A9E4F49A5666_A6BBCC510149209F_OFFSET))(E195662459BB85EA);
	}
	*/

	/*
	static ::UnityEngine::Quaternion A6BBCC510149209F_1(::A7D5A9E4F49A5666 E195662459BB85EA)
	{
		return ((::UnityEngine::Quaternion(*)(::A7D5A9E4F49A5666))((::PBYTE)hIl2Cpp + A7D5A9E4F49A5666_A6BBCC510149209F_1_OFFSET))(E195662459BB85EA);
	}
	*/

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A7D5A9E4F49A5666_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A7D5A9E4F49A5666_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A7D5A9E4F49A5666_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};
