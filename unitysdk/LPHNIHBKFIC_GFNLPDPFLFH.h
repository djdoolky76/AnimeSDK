#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;

#define LPHNIHBKFIC_GFNLPDPFLFH_IFHFMLDMABM_OFFSET UNITYSDK_OFFSET(0x1D346790)
#define LPHNIHBKFIC_GFNLPDPFLFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D3466E0)

inline static constexpr unsigned int LPHNIHBKFIC_GFNLPDPFLFH_TypeDefinitionIndex = 46353;

class LPHNIHBKFIC_GFNLPDPFLFH : public ::System::Object
{
public:
	::JCLOKDEPJPI* APELCAONLPH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHNIHBKFIC_GFNLPDPFLFH__CTOR_OFFSET))(this);
	}

	::System::Void IFHFMLDMABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPHNIHBKFIC_GFNLPDPFLFH_IFHFMLDMABM_OFFSET))(this);
	}
};
