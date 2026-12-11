#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDER__CTOR_OFFSET UNITYSDK_OFFSET(0x143572C0)

namespace System::Runtime::Serialization
{
	inline static constexpr unsigned int FixupHolder_TypeDefinitionIndex = 43087;

	class FixupHolder : public ::System::Object
	{
	public:
		::System::Object* m_fixupInfo; // 0x10
		::System::Int32 m_fixupType; // 0x18
		::System::Byte _padding0[0x4];
		::System::Int64 m_id; // 0x20

		::System::Void _ctor(::System::Int64 F91819856C862CCF, ::System::Object* E6A8266E63BF7C01, ::System::Int32 B98A8477B5BCA944)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDER__CTOR_OFFSET))(this, F91819856C862CCF, E6A8266E63BF7C01, B98A8477B5BCA944);
		}
	};
}
