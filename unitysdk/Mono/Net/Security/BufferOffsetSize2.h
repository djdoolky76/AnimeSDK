#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Net/Security/BufferOffsetSize.h"

#define MONO_NET_SECURITY_BUFFEROFFSETSIZE2_APPENDDATA_OFFSET UNITYSDK_OFFSET(0x14A83180)
#define MONO_NET_SECURITY_BUFFEROFFSETSIZE2_MAKEROOM_OFFSET UNITYSDK_OFFSET(0x14A831D0)
#define MONO_NET_SECURITY_BUFFEROFFSETSIZE2_RESET_OFFSET UNITYSDK_OFFSET(0x14A83260)
#define MONO_NET_SECURITY_BUFFEROFFSETSIZE2__CTOR_OFFSET UNITYSDK_OFFSET(0x14A832A0)

namespace Mono::Net::Security
{
	inline static constexpr unsigned int BufferOffsetSize2_TypeDefinitionIndex = 50273;

	class BufferOffsetSize2 : public ::Mono::Net::Security::BufferOffsetSize
	{
	public:
		::System::Int32 InitialSize; // 0x28

		::System::Void _ctor(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_BUFFEROFFSETSIZE2__CTOR_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Void AppendData(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_BUFFEROFFSETSIZE2_APPENDDATA_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_BUFFEROFFSETSIZE2_RESET_OFFSET))(this);
		}

		::System::Void MakeRoom(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_NET_SECURITY_BUFFEROFFSETSIZE2_MAKEROOM_OFFSET))(this, F0C4195D45FF4AC5);
		}
	};
}
