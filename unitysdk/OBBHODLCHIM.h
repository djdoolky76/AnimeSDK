#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OBBHODLCHIM_GMCLEOIOEOF_OFFSET UNITYSDK_OFFSET(0x136C3790)
#define OBBHODLCHIM_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x136C39B0)
#define OBBHODLCHIM_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x136C3B70)
#define OBBHODLCHIM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136C36C0)
#define OBBHODLCHIM__CTOR_OFFSET UNITYSDK_OFFSET(0x136C3AF0)

inline static constexpr unsigned int OBBHODLCHIM_TypeDefinitionIndex = 66867;

class OBBHODLCHIM : public ::PPIELFNCOMP
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* EMCAIALNDHI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBHODLCHIM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBHODLCHIM_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBHODLCHIM_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBHODLCHIM_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Boolean GMCLEOIOEOF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBHODLCHIM_GMCLEOIOEOF_OFFSET))(this);
	}
};
