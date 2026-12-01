#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

class JCLOKDEPJPI;

#define EPEKGNHADAJ_DEBKKFECKFB_OFFSET UNITYSDK_OFFSET(0x19BA1840)
#define EPEKGNHADAJ_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x19BA1750)
#define EPEKGNHADAJ_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x19BA18E0)
#define EPEKGNHADAJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19BA14E0)
#define EPEKGNHADAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19BA1800)

inline static constexpr unsigned int EPEKGNHADAJ_TypeDefinitionIndex = 67384;

class EPEKGNHADAJ : public ::PPIELFNCOMP
{
public:
	::JCLOKDEPJPI* IFGPPGOBEND; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEKGNHADAJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEKGNHADAJ_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEKGNHADAJ_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void DEBKKFECKFB(::System::Int32 HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EPEKGNHADAJ_DEBKKFECKFB_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEKGNHADAJ_IPCIDKJCGND_OFFSET))(this);
	}
};
