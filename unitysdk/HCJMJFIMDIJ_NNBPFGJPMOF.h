#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define HCJMJFIMDIJ_NNBPFGJPMOF_FIKFAHOHAAM_OFFSET UNITYSDK_OFFSET(0x1461B230)
#define HCJMJFIMDIJ_NNBPFGJPMOF_HHLEKCBGIGJ_OFFSET UNITYSDK_OFFSET(0x1461B3B0)
#define HCJMJFIMDIJ_NNBPFGJPMOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1461B220)

inline static constexpr unsigned int HCJMJFIMDIJ_NNBPFGJPMOF_TypeDefinitionIndex = 72537;

class HCJMJFIMDIJ_NNBPFGJPMOF : public ::System::Object
{
public:
	::UnityEngine::Material* EEJLDNGFGPL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_NNBPFGJPMOF__CTOR_OFFSET))(this);
	}

	::System::Single FIKFAHOHAAM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_NNBPFGJPMOF_FIKFAHOHAAM_OFFSET))(this);
	}

	::System::Void HHLEKCBGIGJ(::System::Single CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCJMJFIMDIJ_NNBPFGJPMOF_HHLEKCBGIGJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
