#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define ADCE68E68EADB3D3_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB6AA680)
#define ADCE68E68EADB3D3_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB6A9AA0)
#define ADCE68E68EADB3D3_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB6AA430)
#define ADCE68E68EADB3D3_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB6A91E0)
#define ADCE68E68EADB3D3_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB6A9D80)
#define ADCE68E68EADB3D3_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB6A9D00)

inline static constexpr unsigned int ADCE68E68EADB3D3_TypeDefinitionIndex = 8367;

struct alignas(8) ADCE68E68EADB3D3
{
	::System::String* B8082373C092E791; // 0x10
	::System::UInt64 A4976DFCF4542F84; // 0x18
	::System::UInt64 A3DFFE34416F5618; // 0x20
	::System::Int32 EE9491F598FE1188; // 0x28

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + ADCE68E68EADB3D3_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCE68E68EADB3D3_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCE68E68EADB3D3_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADCE68E68EADB3D3_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADCE68E68EADB3D3_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ADCE68E68EADB3D3_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};
