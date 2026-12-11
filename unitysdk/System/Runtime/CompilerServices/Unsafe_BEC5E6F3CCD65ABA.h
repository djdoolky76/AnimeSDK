#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_UNSAFE_BEC5E6F3CCD65ABA_COPYBLOCKUNALIGNED_OFFSET UNITYSDK_OFFSET(0x147ED710)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int Unsafe_BEC5E6F3CCD65ABA_TypeDefinitionIndex = 61743;

	class Unsafe_BEC5E6F3CCD65ABA : public ::System::Object
	{
	public:
		static ::System::Void CopyBlockUnaligned(::System::Byte& A5EC181AC2EC5E6E, ::System::Byte& FF234AD3F764F6AB, ::System::UInt32 A3F11AF20836BE20)
		{
			return ((::System::Void(*)(::System::Byte&, ::System::Byte&, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_UNSAFE_BEC5E6F3CCD65ABA_COPYBLOCKUNALIGNED_OFFSET))(A5EC181AC2EC5E6E, FF234AD3F764F6AB, A3F11AF20836BE20);
		}
	};
}
