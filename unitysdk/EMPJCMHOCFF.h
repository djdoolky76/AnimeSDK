#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

namespace System { class EventArgs; }

#define EMPJCMHOCFF_CPIFIKPOHAJ_OFFSET UNITYSDK_OFFSET(0x12F30100)
#define EMPJCMHOCFF_GMLMBFDDFNJ_OFFSET UNITYSDK_OFFSET(0x12F30200)
#define EMPJCMHOCFF_PIDCOINFOGI_OFFSET UNITYSDK_OFFSET(0x12F30020)
#define EMPJCMHOCFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12F2FCF0)
#define EMPJCMHOCFF__CTOR_OFFSET UNITYSDK_OFFSET(0x12F300C0)

inline static constexpr unsigned int EMPJCMHOCFF_TypeDefinitionIndex = 92897;

class EMPJCMHOCFF : public ::PPIELFNCOMP
{
public:
	::System::Int32 GLLFFBJLCLH; // 0x38
	::System::Int32 KOEEJDDBAOC; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPJCMHOCFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPJCMHOCFF_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void CPIFIKPOHAJ(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + EMPJCMHOCFF_CPIFIKPOHAJ_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void PIDCOINFOGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPJCMHOCFF_PIDCOINFOGI_OFFSET))(this);
	}

	::System::Boolean GMLMBFDDFNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPJCMHOCFF_GMLMBFDDFNJ_OFFSET))(this);
	}
};
