#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/E3B4E158ECE251EF.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define B1A53A0F3C4329FE_A867F9D3F9AF2C31_OFFSET UNITYSDK_OFFSET(0xC838090)
#define B1A53A0F3C4329FE_F0B97166F1571737_OFFSET UNITYSDK_OFFSET(0xC838130)

inline static constexpr unsigned int B1A53A0F3C4329FE_TypeDefinitionIndex = 14490;

class B1A53A0F3C4329FE : public ::System::Object
{
public:
	static ::E3B4E158ECE251EF A867F9D3F9AF2C31(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::E3B4E158ECE251EF(*)(::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B1A53A0F3C4329FE_A867F9D3F9AF2C31_OFFSET))(B3A520062982CAA4);
	}

	static ::System::Void F0B97166F1571737(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::E3B4E158ECE251EF E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::miHoYo::HYG::RepSerializeContext*, ::E3B4E158ECE251EF))((::PBYTE)hIl2Cpp + B1A53A0F3C4329FE_F0B97166F1571737_OFFSET))(B3A520062982CAA4, E60C781D5FF2FD9B);
	}
};
