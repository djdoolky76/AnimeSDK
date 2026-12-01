#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

class JCLOKDEPJPI;

#define GGKNJMOEBBA_DEBKKFECKFB_OFFSET UNITYSDK_OFFSET(0x17C8ED30)
#define GGKNJMOEBBA_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x17C8EBB0)
#define GGKNJMOEBBA_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x17C8ECA0)
#define GGKNJMOEBBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C8E940)
#define GGKNJMOEBBA__CTOR_OFFSET UNITYSDK_OFFSET(0x17C8EC60)

inline static constexpr unsigned int GGKNJMOEBBA_TypeDefinitionIndex = 91684;

class GGKNJMOEBBA : public ::PPIELFNCOMP
{
public:
	::JCLOKDEPJPI* IFGPPGOBEND; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKNJMOEBBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKNJMOEBBA_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKNJMOEBBA_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGKNJMOEBBA_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Void DEBKKFECKFB(::System::Int32 HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGKNJMOEBBA_DEBKKFECKFB_OFFSET))(this, HICIJLFGCNL);
	}
};
