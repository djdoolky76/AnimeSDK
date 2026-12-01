#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HBDFJLCLOBG.h"

#define FMCIDCMOALO_AAFCBDGDECJ_OFFSET UNITYSDK_OFFSET(0x16040300)
#define FMCIDCMOALO_MJPODDFMNNG_OFFSET UNITYSDK_OFFSET(0x16040290)
#define FMCIDCMOALO_NELFOONELIG_OFFSET UNITYSDK_OFFSET(0x16040360)

inline static constexpr unsigned int FMCIDCMOALO_TypeDefinitionIndex = 49953;

class FMCIDCMOALO : public ::System::Object
{
public:
	static ::System::Boolean MJPODDFMNNG(::HBDFJLCLOBG& MLDJAGAEJEB)
	{
		return ((::System::Boolean(*)(::HBDFJLCLOBG&))((::PBYTE)hIl2Cpp + FMCIDCMOALO_MJPODDFMNNG_OFFSET))(MLDJAGAEJEB);
	}

	static ::System::Boolean AAFCBDGDECJ(::HBDFJLCLOBG& MLDJAGAEJEB)
	{
		return ((::System::Boolean(*)(::HBDFJLCLOBG&))((::PBYTE)hIl2Cpp + FMCIDCMOALO_AAFCBDGDECJ_OFFSET))(MLDJAGAEJEB);
	}

	static ::System::Boolean NELFOONELIG(::HBDFJLCLOBG& MLDJAGAEJEB)
	{
		return ((::System::Boolean(*)(::HBDFJLCLOBG&))((::PBYTE)hIl2Cpp + FMCIDCMOALO_NELFOONELIG_OFFSET))(MLDJAGAEJEB);
	}
};
