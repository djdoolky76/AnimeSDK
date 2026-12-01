#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

template <typename T> class PGMHFOFPNIN_1;

#define KANPCFMPFKP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x19EF18A0)
#define KANPCFMPFKP__CTOR_OFFSET UNITYSDK_OFFSET(0x19EF1C80)

inline static constexpr unsigned int KANPCFMPFKP_TypeDefinitionIndex = 39716;

class KANPCFMPFKP : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::System::Boolean>* MHLHJBFKOKA; // 0x10
	::PGMHFOFPNIN_1<::System::Boolean>* PJGLBGJNJEE; // 0x18
	::PGMHFOFPNIN_1<::System::Boolean>* NDMHCIHKCEB; // 0x20
	::PGMHFOFPNIN_1<::System::Boolean>* HJIDGOOFEHN; // 0x28
	::PGMHFOFPNIN_1<::System::Boolean>* NMGBNPJIIJE; // 0x30
	::PGMHFOFPNIN_1<::System::Single>* MDBKAPMJEML; // 0x38
	::System::Int32 JAOIBHMCMNH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KANPCFMPFKP__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KANPCFMPFKP_DISPOSE_OFFSET))(this);
	}
};
