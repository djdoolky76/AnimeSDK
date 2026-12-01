#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GLNFGMFOFDG;

#define NLIHOEHICEJ_BHPBNJFKOKN_GOLCIIDOIND_OFFSET UNITYSDK_OFFSET(0x107DE0E0)
#define NLIHOEHICEJ_BHPBNJFKOKN__CTOR_OFFSET UNITYSDK_OFFSET(0x107DE0D0)

inline static constexpr unsigned int NLIHOEHICEJ_BHPBNJFKOKN_TypeDefinitionIndex = 39387;

class NLIHOEHICEJ_BHPBNJFKOKN : public ::System::Object
{
public:
	::System::Int32 FOBKNFIEBEM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BHPBNJFKOKN__CTOR_OFFSET))(this);
	}

	::System::Int32 GOLCIIDOIND(::GLNFGMFOFDG* PCFDCCAFEGO)
	{
		return ((::System::Int32(*)(::PVOID, ::GLNFGMFOFDG*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_BHPBNJFKOKN_GOLCIIDOIND_OFFSET))(this, PCFDCCAFEGO);
	}
};
