#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_NET_MONOCHUNKPARSER_CHUNK_READ_OFFSET UNITYSDK_OFFSET(0x14A7DA90)
#define SYSTEM_NET_MONOCHUNKPARSER_CHUNK__CTOR_OFFSET UNITYSDK_OFFSET(0x14A7CBC0)

namespace System::Net
{
	inline static constexpr unsigned int MonoChunkParser_Chunk_TypeDefinitionIndex = 50247;

	class MonoChunkParser_Chunk : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* Bytes; // 0x10
		::System::Int32 Offset; // 0x18

		::System::Void _ctor(::Il2CppArray<::System::Byte>* A28D083B55A2399F)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_CHUNK__CTOR_OFFSET))(this, A28D083B55A2399F);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_CHUNK_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}
	};
}
