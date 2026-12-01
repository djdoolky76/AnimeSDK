#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIEALELKABP.h"

class IDABFNEIOHH;

#define IOEFINJLDNE_DOFMFCPMCFC_IMKEEJDOGKL_OFFSET UNITYSDK_OFFSET(0x15619DB0)
#define IOEFINJLDNE_DOFMFCPMCFC__CTOR_OFFSET UNITYSDK_OFFSET(0x15619DA0)

inline static constexpr unsigned int IOEFINJLDNE_DOFMFCPMCFC_TypeDefinitionIndex = 72635;

class IOEFINJLDNE_DOFMFCPMCFC : public ::System::Object
{
public:
	::IDABFNEIOHH* EOJCNIPLAID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEFINJLDNE_DOFMFCPMCFC__CTOR_OFFSET))(this);
	}

	::System::Void IMKEEJDOGKL(::BIEALELKABP GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::BIEALELKABP))((::PBYTE)hIl2Cpp + IOEFINJLDNE_DOFMFCPMCFC_IMKEEJDOGKL_OFFSET))(this, GLOKBHBFPLB);
	}
};
