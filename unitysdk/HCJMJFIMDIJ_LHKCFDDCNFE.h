#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define HCJMJFIMDIJ_LHKCFDDCNFE_BELOMOOOMPF_OFFSET UNITYSDK_OFFSET(0x1461B090)
#define HCJMJFIMDIJ_LHKCFDDCNFE_HDKEPNJMBNJ_OFFSET UNITYSDK_OFFSET(0x1461B000)
#define HCJMJFIMDIJ_LHKCFDDCNFE_IEPAIPIDCGO_OFFSET UNITYSDK_OFFSET(0x1461B1A0)
#define HCJMJFIMDIJ_LHKCFDDCNFE_NDPDIGMIJGF_OFFSET UNITYSDK_OFFSET(0x1461B120)
#define HCJMJFIMDIJ_LHKCFDDCNFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1461AFF0)

inline static constexpr unsigned int HCJMJFIMDIJ_LHKCFDDCNFE_TypeDefinitionIndex = 72533;

class HCJMJFIMDIJ_LHKCFDDCNFE : public ::System::Object
{
public:
	::UnityEngine::Material* EEJLDNGFGPL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_LHKCFDDCNFE__CTOR_OFFSET))(this);
	}

	::System::Void HDKEPNJMBNJ(::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_LHKCFDDCNFE_HDKEPNJMBNJ_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Void BELOMOOOMPF(::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_LHKCFDDCNFE_BELOMOOOMPF_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Single NDPDIGMIJGF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_LHKCFDDCNFE_NDPDIGMIJGF_OFFSET))(this);
	}

	::System::Single IEPAIPIDCGO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_LHKCFDDCNFE_IEPAIPIDCGO_OFFSET))(this);
	}
};
