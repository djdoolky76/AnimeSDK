#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGNDIFKPMLO;
class NGFGIMINIEN;

#define BPFJCFOFMHM_AOGNHMADFLH_OFFSET UNITYSDK_OFFSET(0x1F9F3FE0)
#define BPFJCFOFMHM_KHLMOGPJAOK_OFFSET UNITYSDK_OFFSET(0x1F9F3C10)
#define BPFJCFOFMHM_KLHKLBNNCIB_OFFSET UNITYSDK_OFFSET(0x1F9F4180)
#define BPFJCFOFMHM_PCNJJKKCGJJ_OFFSET UNITYSDK_OFFSET(0x1F9F3DE0)
#define BPFJCFOFMHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F3B90)

inline static constexpr unsigned int BPFJCFOFMHM_TypeDefinitionIndex = 98032;

class BPFJCFOFMHM : public ::System::Object
{
public:
	::EGNDIFKPMLO* JBNIBGBPDDK; // 0x10

	::System::Void _ctor(::EGNDIFKPMLO* BOBGJHBGKGD)
	{
		return ((::System::Void(*)(::PVOID, ::EGNDIFKPMLO*))((::PBYTE)hIl2Cpp + BPFJCFOFMHM__CTOR_OFFSET))(this, BOBGJHBGKGD);
	}

	::System::Void KHLMOGPJAOK(::System::Int32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPFJCFOFMHM_KHLMOGPJAOK_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Boolean AOGNHMADFLH(::System::Int32 HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPFJCFOFMHM_AOGNHMADFLH_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void KLHKLBNNCIB(::System::Int32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPFJCFOFMHM_KLHKLBNNCIB_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void PCNJJKKCGJJ(::NGFGIMINIEN* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::NGFGIMINIEN*))((::PBYTE)hIl2Cpp + BPFJCFOFMHM_PCNJJKKCGJJ_OFFSET))(this, GKLLGGAELNG);
	}
};
