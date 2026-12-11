#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::ATL { class ATLState; }

#define A9488E5CE7FB337F_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD0D1BD0)
#define A9488E5CE7FB337F_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xD0D1E40)
#define A9488E5CE7FB337F_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD0D19B0)
#define A9488E5CE7FB337F_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD0D2130)
#define A9488E5CE7FB337F_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD0D1380)
#define A9488E5CE7FB337F_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xD0D1DC0)
#define A9488E5CE7FB337F__CTOR_OFFSET UNITYSDK_OFFSET(0xD0D2060)

inline static constexpr unsigned int A9488E5CE7FB337F_TypeDefinitionIndex = 17231;

struct alignas(4) A9488E5CE7FB337F
{
	::System::UInt64 A4976DFCF4542F84; // 0x10
	::System::Int32 EE9491F598FE1188; // 0x18
	::System::Single FD5A0E3A843EDEC5; // 0x1C
	::System::Boolean FF94F611B7546A12; // 0x20

	::System::Void _ctor(::miHoYo::HYG::ATL::ATLState* E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLState*))((::PBYTE)hIl2Cpp + A9488E5CE7FB337F__CTOR_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A9488E5CE7FB337F_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A9488E5CE7FB337F_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A9488E5CE7FB337F_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A9488E5CE7FB337F_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A9488E5CE7FB337F_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A9488E5CE7FB337F_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}
};
