#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EGNDIFKPMLO;
class NGFGIMINIEN;

#define AIOGKJKOCHF_ADJALDFJIFE_OFFSET UNITYSDK_OFFSET(0x1FB0D620)
#define AIOGKJKOCHF_AOGNHMADFLH_OFFSET UNITYSDK_OFFSET(0x1FB0D740)
#define AIOGKJKOCHF_CPECNCJDEIG_OFFSET UNITYSDK_OFFSET(0x1FB0D8E0)
#define AIOGKJKOCHF_HKKOPPJDGFM_OFFSET UNITYSDK_OFFSET(0x1FB0D8D0)
#define AIOGKJKOCHF_KHLMOGPJAOK_OFFSET UNITYSDK_OFFSET(0x1FB0D470)
#define AIOGKJKOCHF_KLHKLBNNCIB_OFFSET UNITYSDK_OFFSET(0x1FB0D880)
#define AIOGKJKOCHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB0D460)

inline static constexpr unsigned int AIOGKJKOCHF_TypeDefinitionIndex = 97304;

class AIOGKJKOCHF : public ::System::Object
{
public:
	::EGNDIFKPMLO* JBNIBGBPDDK; // 0x10

	::System::Void _ctor(::EGNDIFKPMLO* BOBGJHBGKGD)
	{
		return ((::System::Void(*)(::PVOID, ::EGNDIFKPMLO*))((::PBYTE)hIl2Cpp + AIOGKJKOCHF__CTOR_OFFSET))(this, BOBGJHBGKGD);
	}

	::System::Void KHLMOGPJAOK(::System::Int32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIOGKJKOCHF_KHLMOGPJAOK_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Boolean AOGNHMADFLH(::System::Int32 HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIOGKJKOCHF_AOGNHMADFLH_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void KLHKLBNNCIB(::System::Int32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIOGKJKOCHF_KLHKLBNNCIB_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void HKKOPPJDGFM(::System::Int32 NBNMPDPNJIE, ::System::UInt32 CLBHEHGGMKM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + AIOGKJKOCHF_HKKOPPJDGFM_OFFSET))(this, NBNMPDPNJIE, CLBHEHGGMKM);
	}

	::System::Void CPECNCJDEIG(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AIOGKJKOCHF_CPECNCJDEIG_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void ADJALDFJIFE(::NGFGIMINIEN* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::NGFGIMINIEN*))((::PBYTE)hIl2Cpp + AIOGKJKOCHF_ADJALDFJIFE_OFFSET))(this, GKLLGGAELNG);
	}
};
