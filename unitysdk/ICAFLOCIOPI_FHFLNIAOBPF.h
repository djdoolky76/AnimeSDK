#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EFINHAFDNMN;
class HCBDDNLPBPG;

#define ICAFLOCIOPI_FHFLNIAOBPF_DCIJHHBIAFM_OFFSET UNITYSDK_OFFSET(0x19CFCE00)
#define ICAFLOCIOPI_FHFLNIAOBPF__CTOR_OFFSET UNITYSDK_OFFSET(0x19CFCDF0)

inline static constexpr unsigned int ICAFLOCIOPI_FHFLNIAOBPF_TypeDefinitionIndex = 89346;

class ICAFLOCIOPI_FHFLNIAOBPF : public ::System::Object
{
public:
	::HCBDDNLPBPG* DLPBGGNEOEN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICAFLOCIOPI_FHFLNIAOBPF__CTOR_OFFSET))(this);
	}

	::System::Boolean DCIJHHBIAFM(::EFINHAFDNMN* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFINHAFDNMN*))((::PBYTE)hIl2Cpp + ICAFLOCIOPI_FHFLNIAOBPF_DCIJHHBIAFM_OFFSET))(this, CLNKAKKJGIA);
	}
};
