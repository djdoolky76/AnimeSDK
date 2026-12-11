#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define A8F318DB9735A1B8_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC4B5CF0)
#define A8F318DB9735A1B8_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC4B6FF0)
#define A8F318DB9735A1B8_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC4B6030)
#define A8F318DB9735A1B8_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC4B73A0)

inline static constexpr unsigned int A8F318DB9735A1B8_TypeDefinitionIndex = 13093;

struct alignas(8) A8F318DB9735A1B8
{
	::System::String* F0AEDE923F33A101; // 0x10
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x18
	::UnityEngine::Vector3 A496E560CE9683F0; // 0x24
	::UnityEngine::Vector3 BE6B880A8A179B1B; // 0x30
	::System::Byte _padding0[0x4];
	::System::UInt64 E746BC34CD51EA0F; // 0x40
	::System::UInt64 FE35E5FD3914B70A; // 0x48
	::System::Single F117D6EABE60D695; // 0x50
	::System::UInt32 E1136E288810A30E; // 0x54

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A8F318DB9735A1B8_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A8F318DB9735A1B8_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A8F318DB9735A1B8_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A8F318DB9735A1B8_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
