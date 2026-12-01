#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDGCGKFPKII.h"

#define FLABJNCBMBG_APDAAIGMPCA_OFFSET UNITYSDK_OFFSET(0x15744A50)
#define FLABJNCBMBG_CLPNGPFOKEC_OFFSET UNITYSDK_OFFSET(0x15745090)
#define FLABJNCBMBG_DNHFKMKOPND_OFFSET UNITYSDK_OFFSET(0x15745120)
#define FLABJNCBMBG_FIEHBCDJACB_OFFSET UNITYSDK_OFFSET(0x15744B60)
#define FLABJNCBMBG_JEEIBNCHNJM_OFFSET UNITYSDK_OFFSET(0x157448B0)
#define FLABJNCBMBG_KMJKBPPNGDM_OFFSET UNITYSDK_OFFSET(0x15744E60)
#define FLABJNCBMBG_NFMAGIEFOJE_OFFSET UNITYSDK_OFFSET(0x15744F70)
#define FLABJNCBMBG__CTOR_OFFSET UNITYSDK_OFFSET(0x15745080)

inline static constexpr unsigned int FLABJNCBMBG_TypeDefinitionIndex = 46565;

class FLABJNCBMBG : public ::CDGCGKFPKII
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLABJNCBMBG__CTOR_OFFSET))(this);
	}

	::System::Void JEEIBNCHNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLABJNCBMBG_JEEIBNCHNJM_OFFSET))(this);
	}

	::System::Void FIEHBCDJACB(::System::Int32 MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLABJNCBMBG_FIEHBCDJACB_OFFSET))(this, MBEGGHCLOND);
	}

	::System::Int32 NFMAGIEFOJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLABJNCBMBG_NFMAGIEFOJE_OFFSET))(this);
	}

	::System::Int32 APDAAIGMPCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLABJNCBMBG_APDAAIGMPCA_OFFSET))(this);
	}

	::System::Void CLPNGPFOKEC(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FLABJNCBMBG_CLPNGPFOKEC_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DNHFKMKOPND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLABJNCBMBG_DNHFKMKOPND_OFFSET))(this);
	}

	::System::Int32 KMJKBPPNGDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLABJNCBMBG_KMJKBPPNGDM_OFFSET))(this);
	}
};
