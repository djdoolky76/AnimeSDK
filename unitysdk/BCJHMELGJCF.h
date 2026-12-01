#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

class JCLOKDEPJPI;

#define BCJHMELGJCF_DEBKKFECKFB_OFFSET UNITYSDK_OFFSET(0x1CEAC370)
#define BCJHMELGJCF_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x1CEAC280)
#define BCJHMELGJCF_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x1CEAC410)
#define BCJHMELGJCF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CEABF00)
#define BCJHMELGJCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEAC330)

inline static constexpr unsigned int BCJHMELGJCF_TypeDefinitionIndex = 67697;

class BCJHMELGJCF : public ::PPIELFNCOMP
{
public:
	::JCLOKDEPJPI* IFGPPGOBEND; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJHMELGJCF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJHMELGJCF_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJHMELGJCF_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void DEBKKFECKFB(::System::Int32 HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BCJHMELGJCF_DEBKKFECKFB_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCJHMELGJCF_IPCIDKJCGND_OFFSET))(this);
	}
};
