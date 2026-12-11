#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio { class AudioWeatherEmitter; }

#define F414022870C70CAF_B32B85DA4F181553_OFFSET UNITYSDK_OFFSET(0xAFA76A0)
#define F414022870C70CAF_BC2DBD2DA4588500_OFFSET UNITYSDK_OFFSET(0xAFA7690)

inline static constexpr unsigned int F414022870C70CAF_TypeDefinitionIndex = 5712;

class F414022870C70CAF
{
public:
	::System::Void BC2DBD2DA4588500(::miHoYo::HYG::Audio::AudioWeatherEmitter* F9C23D640AE5E492)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::AudioWeatherEmitter*))((::PBYTE)hIl2Cpp + F414022870C70CAF_BC2DBD2DA4588500_OFFSET))(this, F9C23D640AE5E492);
	}

	::System::Void B32B85DA4F181553(::miHoYo::HYG::Audio::AudioWeatherEmitter* F9C23D640AE5E492)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::AudioWeatherEmitter*))((::PBYTE)hIl2Cpp + F414022870C70CAF_B32B85DA4F181553_OFFSET))(this, F9C23D640AE5E492);
	}
};
