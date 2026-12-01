#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_APPENDCRLF_OFFSET UNITYSDK_OFFSET(0x1EE63C70)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_APPENDFOOTER_OFFSET UNITYSDK_OFFSET(0x1EE64630)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_APPENDHEADER_OFFSET UNITYSDK_OFFSET(0x1EE64650)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_APPEND_1_OFFSET UNITYSDK_OFFSET(0x1EE63D60)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_APPEND_OFFSET UNITYSDK_OFFSET(0x1EE63BA0)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_BUFFERFLUSHED_OFFSET UNITYSDK_OFFSET(0x1EE64170)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_ENSURESPACEINBUFFER_OFFSET UNITYSDK_OFFSET(0x1EE64590)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_BUFFER_OFFSET UNITYSDK_OFFSET(0x1EE64560)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_CURRENTLINELENGTH_OFFSET UNITYSDK_OFFSET(0x1EE64580)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_FOOTERLENGTH_OFFSET UNITYSDK_OFFSET(0x1EE64520)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_FOOTER_OFFSET UNITYSDK_OFFSET(0x1EE64540)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_HEADER_OFFSET UNITYSDK_OFFSET(0x1EE64550)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1EE64570)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_MAXLINELENGTH_OFFSET UNITYSDK_OFFSET(0x1EE64670)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE_RESET_OFFSET UNITYSDK_OFFSET(0x1EE64680)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1EE61A40)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1EE644A0)
#define SYSTEM_NET_MIME_WRITESTATEINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1EE64420)

namespace System::Net::Mime
{
	inline static constexpr unsigned int WriteStateInfoBase_TypeDefinitionIndex = 3634;

	class WriteStateInfoBase : public ::System::Object
	{
	public:
		// static const ::System::Int32 defaultBufferSize = 0x400; // 0x0
		::Il2CppArray<::System::Byte>* buffer; // 0x10
		::Il2CppArray<::System::Byte>* _header; // 0x18
		::Il2CppArray<::System::Byte>* _footer; // 0x20
		::System::Int32 _maxLineLength; // 0x28
		::System::Int32 _currentLineLength; // 0x2C
		::System::Int32 _currentBufferUsed; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Int32 bufferSize, ::Il2CppArray<::System::Byte>* header, ::Il2CppArray<::System::Byte>* footer, ::System::Int32 maxLineLength)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE__CTOR_1_OFFSET))(this, bufferSize, header, footer, maxLineLength);
		}

		::System::Void _ctor_2(::System::Int32 bufferSize, ::Il2CppArray<::System::Byte>* header, ::Il2CppArray<::System::Byte>* footer, ::System::Int32 maxLineLength, ::System::Int32 mimeHeaderLength)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE__CTOR_2_OFFSET))(this, bufferSize, header, footer, maxLineLength, mimeHeaderLength);
		}

		::System::Int32 get_FooterLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_FOOTERLENGTH_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_Footer()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_FOOTER_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_Header()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_HEADER_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* get_Buffer()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_BUFFER_OFFSET))(this);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_LENGTH_OFFSET))(this);
		}

		::System::Int32 get_CurrentLineLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_CURRENTLINELENGTH_OFFSET))(this);
		}

		::System::Void EnsureSpaceInBuffer(::System::Int32 moreBytes)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_ENSURESPACEINBUFFER_OFFSET))(this, moreBytes);
		}

		::System::Void Append(::System::Byte aByte)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_APPEND_OFFSET))(this, aByte);
		}

		::System::Void Append_1(::Il2CppArray<::System::Byte>* bytes)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_APPEND_1_OFFSET))(this, bytes);
		}

		::System::Void AppendCRLF(::System::Boolean includeSpace)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_APPENDCRLF_OFFSET))(this, includeSpace);
		}

		::System::Void AppendHeader()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_APPENDHEADER_OFFSET))(this);
		}

		::System::Void AppendFooter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_APPENDFOOTER_OFFSET))(this);
		}

		::System::Int32 get_MaxLineLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_GET_MAXLINELENGTH_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_RESET_OFFSET))(this);
		}

		::System::Void BufferFlushed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MIME_WRITESTATEINFOBASE_BUFFERFLUSHED_OFFSET))(this);
		}
	};
}
