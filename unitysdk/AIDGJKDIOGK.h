#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

class JCLOKDEPJPI;

#define AIDGJKDIOGK_DEBKKFECKFB_OFFSET UNITYSDK_OFFSET(0x138178B0)
#define AIDGJKDIOGK_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x13817730)
#define AIDGJKDIOGK_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x13817820)
#define AIDGJKDIOGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13817390)
#define AIDGJKDIOGK__CTOR_OFFSET UNITYSDK_OFFSET(0x138177E0)

inline static constexpr unsigned int AIDGJKDIOGK_TypeDefinitionIndex = 77236;

class AIDGJKDIOGK : public ::PPIELFNCOMP
{
public:
	::JCLOKDEPJPI* IFGPPGOBEND; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDGJKDIOGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDGJKDIOGK_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDGJKDIOGK_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDGJKDIOGK_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Void DEBKKFECKFB(::System::Int32 HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIDGJKDIOGK_DEBKKFECKFB_OFFSET))(this, HICIJLFGCNL);
	}
};
