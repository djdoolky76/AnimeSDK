#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLGAHPBMNL;
namespace System { class String; }

#define JELBANJCFPA_BCLKGPKKOEO_OFFSET UNITYSDK_OFFSET(0x19C29410)
#define JELBANJCFPA_BKJHCGHCOMM_OFFSET UNITYSDK_OFFSET(0x19C29370)
#define JELBANJCFPA_HDJEDCFCMNB_OFFSET UNITYSDK_OFFSET(0x19C295E0)
#define JELBANJCFPA_OJNPPMAOLCJ_OFFSET UNITYSDK_OFFSET(0x19C294D0)

inline static constexpr unsigned int JELBANJCFPA_TypeDefinitionIndex = 94463;

class JELBANJCFPA : public ::System::Object
{
public:
	static ::System::String* BKJHCGHCOMM(::CJLGAHPBMNL* IGMDHKIHEEI)
	{
		return ((::System::String*(*)(::CJLGAHPBMNL*))((::PBYTE)hIl2Cpp + JELBANJCFPA_BKJHCGHCOMM_OFFSET))(IGMDHKIHEEI);
	}

	static ::System::String* BCLKGPKKOEO(::CJLGAHPBMNL* IGMDHKIHEEI)
	{
		return ((::System::String*(*)(::CJLGAHPBMNL*))((::PBYTE)hIl2Cpp + JELBANJCFPA_BCLKGPKKOEO_OFFSET))(IGMDHKIHEEI);
	}

	static ::System::String* OJNPPMAOLCJ(::CJLGAHPBMNL* IGMDHKIHEEI)
	{
		return ((::System::String*(*)(::CJLGAHPBMNL*))((::PBYTE)hIl2Cpp + JELBANJCFPA_OJNPPMAOLCJ_OFFSET))(IGMDHKIHEEI);
	}

	static ::System::Void HDJEDCFCMNB(::CJLGAHPBMNL* IGMDHKIHEEI)
	{
		return ((::System::Void(*)(::CJLGAHPBMNL*))((::PBYTE)hIl2Cpp + JELBANJCFPA_HDJEDCFCMNB_OFFSET))(IGMDHKIHEEI);
	}
};
