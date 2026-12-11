#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/MonoChunkParser_State.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Net { class WebHeaderCollection; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_NET_MONOCHUNKPARSER_GETCHUNKSIZE_OFFSET UNITYSDK_OFFSET(0x14A7DAE0)
#define SYSTEM_NET_MONOCHUNKPARSER_GET_CHUNKLEFT_OFFSET UNITYSDK_OFFSET(0x14A7D700)
#define SYSTEM_NET_MONOCHUNKPARSER_GET_DATAAVAILABLE_OFFSET UNITYSDK_OFFSET(0x14A7E190)
#define SYSTEM_NET_MONOCHUNKPARSER_GET_WANTMORE_OFFSET UNITYSDK_OFFSET(0x14A7D6E0)
#define SYSTEM_NET_MONOCHUNKPARSER_INTERNALWRITE_OFFSET UNITYSDK_OFFSET(0x14A7D420)
#define SYSTEM_NET_MONOCHUNKPARSER_READBODY_OFFSET UNITYSDK_OFFSET(0x14A7CAD0)
#define SYSTEM_NET_MONOCHUNKPARSER_READCRLF_OFFSET UNITYSDK_OFFSET(0x14A7D540)
#define SYSTEM_NET_MONOCHUNKPARSER_READFROMCHUNKS_OFFSET UNITYSDK_OFFSET(0x14A7D7C0)
#define SYSTEM_NET_MONOCHUNKPARSER_READTRAILER_OFFSET UNITYSDK_OFFSET(0x14A7CBD0)
#define SYSTEM_NET_MONOCHUNKPARSER_READ_OFFSET UNITYSDK_OFFSET(0x14A7E270)
#define SYSTEM_NET_MONOCHUNKPARSER_REMOVECHUNKEXTENSION_OFFSET UNITYSDK_OFFSET(0x14A7D710)
#define SYSTEM_NET_MONOCHUNKPARSER_THROWPROTOCOLVIOLATION_OFFSET UNITYSDK_OFFSET(0x14A7CFE0)
#define SYSTEM_NET_MONOCHUNKPARSER_WRITE_OFFSET UNITYSDK_OFFSET(0x14A7D400)
#define SYSTEM_NET_MONOCHUNKPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x14A7D390)

namespace System::Net
{
	inline static constexpr unsigned int MonoChunkParser_TypeDefinitionIndex = 50248;

	class MonoChunkParser : public ::System::Object
	{
	public:
		::System::Text::StringBuilder* saved; // 0x10
		::System::Collections::ArrayList* chunks; // 0x18
		::System::Net::WebHeaderCollection* headers; // 0x20
		::System::Net::MonoChunkParser_State state; // 0x28
		::System::Int32 trailerState; // 0x2C
		::System::Int32 chunkRead; // 0x30
		::System::Int32 totalWritten; // 0x34
		::System::Boolean gotit; // 0x38
		::System::Boolean sawCR; // 0x39
		::System::Byte _padding0[0x2];
		::System::Int32 chunkSize; // 0x3C

		::System::Void _ctor(::System::Net::WebHeaderCollection* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebHeaderCollection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER__CTOR_OFFSET))(this, F08A4B5855D50CFE);
		}

		::System::Net::MonoChunkParser_State ReadBody(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32& A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Net::MonoChunkParser_State(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_READBODY_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Net::MonoChunkParser_State ReadTrailer(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32& A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Net::MonoChunkParser_State(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_READTRAILER_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Void Write(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_WRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Net::MonoChunkParser_State ReadCRLF(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32& A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Net::MonoChunkParser_State(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_READCRLF_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Boolean get_WantMore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_GET_WANTMORE_OFFSET))(this);
		}

		::System::Int32 get_ChunkLeft()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_GET_CHUNKLEFT_OFFSET))(this);
		}

		static ::System::String* RemoveChunkExtension(::System::String* ED98CF975E7FF3B0)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_REMOVECHUNKEXTENSION_OFFSET))(ED98CF975E7FF3B0);
		}

		::System::Int32 ReadFromChunks(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_READFROMCHUNKS_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Void InternalWrite(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32& A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_INTERNALWRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		static ::System::Void ThrowProtocolViolation(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_THROWPROTOCOLVIOLATION_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		::System::Boolean get_DataAvailable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_GET_DATAAVAILABLE_OFFSET))(this);
		}

		::System::Net::MonoChunkParser_State GetChunkSize(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32& A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Net::MonoChunkParser_State(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_GETCHUNKSIZE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKPARSER_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}
	};
}
