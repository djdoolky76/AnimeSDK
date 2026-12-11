#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_NET_BUFFEROFFSETSIZE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A27610)
#define SYSTEM_NET_BUFFEROFFSETSIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A275A0)

namespace System::Net
{
	inline static constexpr unsigned int BufferOffsetSize_TypeDefinitionIndex = 49993;

	class BufferOffsetSize : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Byte>* Buffer; // 0x10
		::System::Int32 Size; // 0x18
		::System::Int32 Offset; // 0x1C

		::System::Void _ctor(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::Boolean A2D89A1776C09D59)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_BUFFEROFFSETSIZE__CTOR_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, A2D89A1776C09D59);
		}

		::System::Void _ctor_1(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Boolean A2D89A1776C09D59)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_BUFFEROFFSETSIZE__CTOR_1_OFFSET))(this, BB05D173188559F3, A2D89A1776C09D59);
		}
	};
}
