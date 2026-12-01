#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/Solver/KernelResourceKind.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NAPFIRE_SOLVER_KERNELRESOURCECONTRACT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D776200)

namespace NapFire::Solver
{
	inline static constexpr unsigned int KernelResourceContract_TypeDefinitionIndex = 18183;

	class KernelResourceContract : public ::System::Object
	{
	public:
		::System::String* Name; // 0x10
		::System::String* Declaration; // 0x18
		::System::String* CanonicalName; // 0x20
		::System::Boolean Writable; // 0x28
		::System::Boolean Is3D; // 0x29
		::System::Boolean Is2D; // 0x2A
		::System::Byte _padding0[0x1];
		::NapFire::Solver::KernelResourceKind Kind; // 0x2C

		::System::Void _ctor(::System::String* name, ::NapFire::Solver::KernelResourceKind kind, ::System::Boolean writable, ::System::String* declaration)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::NapFire::Solver::KernelResourceKind, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_KERNELRESOURCECONTRACT__CTOR_OFFSET))(this, name, kind, writable, declaration);
		}
	};
}
