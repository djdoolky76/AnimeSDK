#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_UNSAFE_INITBLOCKUNALIGNED_OFFSET UNITYSDK_OFFSET(0x1436AC60)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int Unsafe_TypeDefinitionIndex = 43150;

	class Unsafe : public ::System::Object
	{
	public:
		static ::System::Void InitBlockUnaligned(::System::Byte& E7A18968E916CE78, ::System::Byte E195662459BB85EA, ::System::UInt32 A3F11AF20836BE20)
		{
			return ((::System::Void(*)(::System::Byte&, ::System::Byte, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_UNSAFE_INITBLOCKUNALIGNED_OFFSET))(E7A18968E916CE78, E195662459BB85EA, A3F11AF20836BE20);
		}
	};
}
