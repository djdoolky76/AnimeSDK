#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIEALELKABP.h"

class IDABFNEIOHH;

#define IOEFINJLDNE_DPJEMINJDIK_JBEJIOLCLMG_OFFSET UNITYSDK_OFFSET(0x160B80E0)
#define IOEFINJLDNE_DPJEMINJDIK__CTOR_OFFSET UNITYSDK_OFFSET(0x160B80D0)

inline static constexpr unsigned int IOEFINJLDNE_DPJEMINJDIK_TypeDefinitionIndex = 72636;

class IOEFINJLDNE_DPJEMINJDIK : public ::System::Object
{
public:
	::IDABFNEIOHH* EOJCNIPLAID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEFINJLDNE_DPJEMINJDIK__CTOR_OFFSET))(this);
	}

	::System::Void JBEJIOLCLMG(::BIEALELKABP GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + IOEFINJLDNE_DPJEMINJDIK_JBEJIOLCLMG_OFFSET))(this, GLOKBHBFPLB);
	}
};
