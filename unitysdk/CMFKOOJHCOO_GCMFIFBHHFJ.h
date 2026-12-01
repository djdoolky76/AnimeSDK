#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define CMFKOOJHCOO_GCMFIFBHHFJ_OFKIHCHIHFF_OFFSET UNITYSDK_OFFSET(0x18F6DDC0)
#define CMFKOOJHCOO_GCMFIFBHHFJ_PEFHNKAKJCE_OFFSET UNITYSDK_OFFSET(0x18F6DDD0)
#define CMFKOOJHCOO_GCMFIFBHHFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18F6DDB0)

inline static constexpr unsigned int CMFKOOJHCOO_GCMFIFBHHFJ_TypeDefinitionIndex = 89312;

class CMFKOOJHCOO_GCMFIFBHHFJ : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_GCMFIFBHHFJ__CTOR_OFFSET))(this);
	}

	::System::Void OFKIHCHIHFF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_GCMFIFBHHFJ_OFKIHCHIHFF_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void PEFHNKAKJCE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_GCMFIFBHHFJ_PEFHNKAKJCE_OFFSET))(this, OOFOCBNMLHG);
	}
};
