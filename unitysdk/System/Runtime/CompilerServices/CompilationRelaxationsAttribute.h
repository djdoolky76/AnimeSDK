#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/CompilationRelaxations.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE_GET_COMPILATIONRELAXATIONS_OFFSET UNITYSDK_OFFSET(0x1438FBA0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1438FBC0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1438FBB0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int CompilationRelaxationsAttribute_TypeDefinitionIndex = 43243;

	class CompilationRelaxationsAttribute : public ::System::Attribute
	{
	public:
		::System::Int32 m_relaxations; // 0x10

		::System::Void _ctor(::System::Int32 EFE533BFCA23592F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE__CTOR_OFFSET))(this, EFE533BFCA23592F);
		}

		::System::Void _ctor_1(::System::Runtime::CompilerServices::CompilationRelaxations EFE533BFCA23592F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::CompilationRelaxations))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE__CTOR_1_OFFSET))(this, EFE533BFCA23592F);
		}

		::System::Int32 get_CompilationRelaxations()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_COMPILATIONRELAXATIONSATTRIBUTE_GET_COMPILATIONRELAXATIONS_OFFSET))(this);
		}
	};
}
