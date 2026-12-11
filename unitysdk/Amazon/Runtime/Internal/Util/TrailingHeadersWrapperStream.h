#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/WrapperStream.h"
#include "unitysdk/Amazon/Runtime/CoreChecksumAlgorithm.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::IO { class Stream; }
namespace System::Security::Cryptography { class HashAlgorithm; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_CALCULATELENGTH_OFFSET UNITYSDK_OFFSET(0xD582920)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_GENERATECONTENTCHUNKLENGTH_OFFSET UNITYSDK_OFFSET(0xD582810)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_GENERATETRAILINGHEADERCHUNK_OFFSET UNITYSDK_OFFSET(0xD583470)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0xD5828C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_GET_HASLENGTH_OFFSET UNITYSDK_OFFSET(0xD583050)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD5828D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0xD5826E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_READFROMPREFIX_OFFSET UNITYSDK_OFFSET(0xD583A20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_READFROMSUFFIX_OFFSET UNITYSDK_OFFSET(0xD583340)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_READINTERNAL_OFFSET UNITYSDK_OFFSET(0xD5831F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_READ_OFFSET UNITYSDK_OFFSET(0xD583070)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD582EC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD582E50)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM___N__0_OFFSET UNITYSDK_OFFSET(0xD583440)
#define AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM___N__1_OFFSET UNITYSDK_OFFSET(0xD5839E0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int TrailingHeadersWrapperStream_TypeDefinitionIndex = 40949;

	class TrailingHeadersWrapperStream : public ::Amazon::Runtime::Internal::Util::WrapperStream
	{
	public:
		// static const ::System::String* STREAM_NEWLINE; // 0x0
		// static const ::System::String* EMPTY_CHUNK; // 0x0
		// static const ::System::Int32 NEWLINE_LENGTH = 0x2; // 0x0
		// static const ::System::Int32 EMPTY_CHUNK_LENGTH = 0x3; // 0x0
		// static const ::System::Int32 HEADER_ROW_PADDING_LENGTH = 0x3; // 0x0
		::System::String* _suffix; // 0x30
		::System::String* _prefix; // 0x38
		::System::Security::Cryptography::HashAlgorithm* _hashAlgorithm; // 0x40
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _trailingHeaders; // 0x48
		::System::IO::Stream* _baseStream; // 0x50
		::Amazon::Runtime::CoreChecksumAlgorithm _checksumAlgorithm; // 0x58
		::System::Int32 _suffixPosition; // 0x5C
		::System::Int32 _prefixPosition; // 0x60
		::System::Boolean _haveFinishedSuffix; // 0x64
		::System::Boolean _haveFinishedPrefix; // 0x65
		::System::Boolean _haveFinishedStream; // 0x66

		::System::Void _ctor(::System::IO::Stream* E9A8843FBD08F1CB, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* FA591E5FC37C3B6A, ::Amazon::Runtime::CoreChecksumAlgorithm B6DE3E01F67C3533)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::Amazon::Runtime::CoreChecksumAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM__CTOR_OFFSET))(this, E9A8843FBD08F1CB, FA591E5FC37C3B6A, B6DE3E01F67C3533);
		}

		::System::Void _ctor_1(::System::IO::Stream* E9A8843FBD08F1CB, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* FA591E5FC37C3B6A)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM__CTOR_1_OFFSET))(this, E9A8843FBD08F1CB, FA591E5FC37C3B6A);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::String* GenerateContentChunkLength()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_GENERATECONTENTCHUNKLENGTH_OFFSET))(this);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_GET_CANSEEK_OFFSET))(this);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_GET_LENGTH_OFFSET))(this);
		}

		static ::System::Int64 CalculateLength(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* FA591E5FC37C3B6A, ::Amazon::Runtime::CoreChecksumAlgorithm B6DE3E01F67C3533, ::System::Int64 E06B21D40E4ED993)
		{
			return ((::System::Int64(*)(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::Amazon::Runtime::CoreChecksumAlgorithm, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_CALCULATELENGTH_OFFSET))(FA591E5FC37C3B6A, B6DE3E01F67C3533, E06B21D40E4ED993);
		}

		::System::Boolean get_HasLength()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_GET_HASLENGTH_OFFSET))(this);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Int32 ReadFromSuffix(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 ED7B5BDE4BEB6D21)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_READFROMSUFFIX_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, ED7B5BDE4BEB6D21);
		}

		::System::Int32 __n__0(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM___N__0_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadInternal(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Boolean EC13BE3FDAA264F8, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_READINTERNAL_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, EC13BE3FDAA264F8, F1DBA2B15F6F3AC5);
		}

		::System::String* GenerateTrailingHeaderChunk()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_GENERATETRAILINGHEADERCHUNK_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* __n__1(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM___N__1_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Int32 ReadFromPrefix(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 ED7B5BDE4BEB6D21)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_TRAILINGHEADERSWRAPPERSTREAM_READFROMPREFIX_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, ED7B5BDE4BEB6D21);
		}
	};
}
