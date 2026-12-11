#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define ACAB72842448B975_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC759840)
#define ACAB72842448B975_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC759A60)
#define ACAB72842448B975_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC759CB0)
#define ACAB72842448B975_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC75A530)

inline static constexpr unsigned int ACAB72842448B975_TypeDefinitionIndex = 14068;

struct alignas(8) ACAB72842448B975
{
	::System::Int32 A49D34EC4D431153; // 0x10
	::System::Boolean B43ACA30C7AD4716; // 0x14
	::System::Byte _padding0[0x3];
	::System::UInt32 AADD0D3A1538740E; // 0x18
	::System::Byte _padding1[0x4];
	::System::String* F5A00129B31EBC0C; // 0x20

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ACAB72842448B975_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ACAB72842448B975_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ACAB72842448B975_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ACAB72842448B975_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
