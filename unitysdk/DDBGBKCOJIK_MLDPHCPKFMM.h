#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKNKKGPOPGM;
class NJKJBLFCJPA;
namespace MoleMole { class UILineupSelectContext; }

#define DDBGBKCOJIK_MLDPHCPKFMM_GJJHBDBPOEK_OFFSET UNITYSDK_OFFSET(0x1AE5BDE0)
#define DDBGBKCOJIK_MLDPHCPKFMM_OGPFONHEBAL_OFFSET UNITYSDK_OFFSET(0x1AE5BF40)
#define DDBGBKCOJIK_MLDPHCPKFMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE5BDD0)

inline static constexpr unsigned int DDBGBKCOJIK_MLDPHCPKFMM_TypeDefinitionIndex = 83346;

class DDBGBKCOJIK_MLDPHCPKFMM : public ::System::Object
{
public:
	::CKNKKGPOPGM* DBGAKCHJOAF; // 0x10
	::MoleMole::UILineupSelectContext* GJGLPOJOKGC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBGBKCOJIK_MLDPHCPKFMM__CTOR_OFFSET))(this);
	}

	::System::Void GJJHBDBPOEK(::NJKJBLFCJPA* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::NJKJBLFCJPA*))((::PBYTE)hIl2Cpp + DDBGBKCOJIK_MLDPHCPKFMM_GJJHBDBPOEK_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Boolean OGPFONHEBAL(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDBGBKCOJIK_MLDPHCPKFMM_OGPFONHEBAL_OFFSET))(this, IGDADEKCFMG);
	}
};
