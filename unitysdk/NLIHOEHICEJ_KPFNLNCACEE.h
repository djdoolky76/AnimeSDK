#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GLNFGMFOFDG;

#define NLIHOEHICEJ_KPFNLNCACEE_COEPILJCHEO_OFFSET UNITYSDK_OFFSET(0x1358DAE0)
#define NLIHOEHICEJ_KPFNLNCACEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1358DAD0)

inline static constexpr unsigned int NLIHOEHICEJ_KPFNLNCACEE_TypeDefinitionIndex = 39401;

class NLIHOEHICEJ_KPFNLNCACEE : public ::System::Object
{
public:
	::System::Int32 FOBKNFIEBEM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_KPFNLNCACEE__CTOR_OFFSET))(this);
	}

	::System::Int32 COEPILJCHEO(::GLNFGMFOFDG* PCFDCCAFEGO)
	{
		return ((::System::Int32(*)(::PVOID, ::GLNFGMFOFDG*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_KPFNLNCACEE_COEPILJCHEO_OFFSET))(this, PCFDCCAFEGO);
	}
};
