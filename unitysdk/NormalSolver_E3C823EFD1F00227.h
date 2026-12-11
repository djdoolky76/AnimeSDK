#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }

#define NORMALSOLVER_E3C823EFD1F00227_A0725F718D47907C_OFFSET UNITYSDK_OFFSET(0xCAF9620)
#define NORMALSOLVER_E3C823EFD1F00227_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0xCAF9510)
#define NORMALSOLVER_E3C823EFD1F00227__CTOR_OFFSET UNITYSDK_OFFSET(0xCAF92A0)

inline static constexpr unsigned int NormalSolver_E3C823EFD1F00227_TypeDefinitionIndex = 15343;

struct alignas(4) NormalSolver_E3C823EFD1F00227
{
	// static const ::System::Int32 A7EB29ECD286B72F = 0x186A0; // 0x0
	// static const ::System::Int64 E416E3D12C5230A1 = 0x811C9DC5; // 0x0
	// static const ::System::Int64 E3E2DA344FA04E41 = 0x1000193; // 0x0
	::System::Int64 E22A544BBAA9A409; // 0x10
	::System::Int64 A00F591351E2D4D9; // 0x18
	::System::Int64 F84C444DA4B5099F; // 0x20

	::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NORMALSOLVER_E3C823EFD1F00227__CTOR_OFFSET))(this, E9B0D312D0999C8E);
	}

	::System::Boolean A5F1AB717EA3AF57(::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NORMALSOLVER_E3C823EFD1F00227_A5F1AB717EA3AF57_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Int32 A0725F718D47907C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NORMALSOLVER_E3C823EFD1F00227_A0725F718D47907C_OFFSET))(this);
	}
};
