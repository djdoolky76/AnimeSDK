#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/ChunkedUploadWrapperStream_ReadStrategy.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/WrapperStream.h"
#include "unitysdk/Amazon/Runtime/CoreChecksumAlgorithm.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime::Internal::Auth { class AWS4aSignerCRTWrapper; }
namespace Amazon::Runtime::Internal::Auth { class AWSSigningResultBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::IO { class Stream; }
namespace System::Security::Cryptography { class HashAlgorithm; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_ADJUSTBUFFERAFTERREADING_OFFSET UNITYSDK_OFFSET(0xD5DCFE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_BUILDCHUNKEDSTRINGTOSIGN_OFFSET UNITYSDK_OFFSET(0xD5DC9F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_CALCULATECHUNKHEADERLENGTH_OFFSET UNITYSDK_OFFSET(0xD5DA250)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_COMPUTECHUNKEDCONTENTLENGTH_1_OFFSET UNITYSDK_OFFSET(0xD5DB450)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_COMPUTECHUNKEDCONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xD5DB3F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_CONSTRUCTOUTPUTBUFFERCHUNK_OFFSET UNITYSDK_OFFSET(0xD5DBDF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_CONSTRUCTSIGNEDTRAILERSCHUNK_OFFSET UNITYSDK_OFFSET(0xD5DA370)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_FILLINPUTBUFFERASYNC_OFFSET UNITYSDK_OFFSET(0xD5DB2E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_FILLINPUTBUFFER_OFFSET UNITYSDK_OFFSET(0xD5DCEA0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0xD5DB3E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_GET_HASLENGTH_OFFSET UNITYSDK_OFFSET(0xD5DBDE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_GET_HEADERSIGNINGRESULT_OFFSET UNITYSDK_OFFSET(0xD5DD1C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD5DD260)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_GET_PREVIOUSCHUNKSIGNATURE_OFFSET UNITYSDK_OFFSET(0xD5DCC90)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_GET_SIGV4ASIGNER_OFFSET UNITYSDK_OFFSET(0xD5DB2D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0xD5DD080)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_READ_OFFSET UNITYSDK_OFFSET(0xD5DCDD0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_SET_HEADERSIGNINGRESULT_OFFSET UNITYSDK_OFFSET(0xD5DD330)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_SET_PREVIOUSCHUNKSIGNATURE_OFFSET UNITYSDK_OFFSET(0xD5DCDC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_SET_SIGV4ASIGNER_OFFSET UNITYSDK_OFFSET(0xD5DD070)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_WRITETRAILINGHEADERS_OFFSET UNITYSDK_OFFSET(0xD5DCCB0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5DCCA0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5DD1D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD5D9E20)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int ChunkedUploadWrapperStream_TypeDefinitionIndex = 41222;

	class ChunkedUploadWrapperStream : public ::Amazon::Runtime::Internal::Util::WrapperStream
	{
	public:
		static ::System::Int32* StaticGet_DefaultChunkSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ChunkedUploadWrapperStream_TypeDefinitionIndex)->GetStaticField(0x200, 1);
		}
		// static const ::System::String* STREAM_NEWLINE; // 0x0
		// static const ::System::Int32 NEWLINE_LENGTH = 0x2; // 0x0
		// static const ::System::Int32 HEADER_ROW_PADDING_LENGTH = 0x3; // 0x0
		// static const ::System::String* CHUNK_STRING_TO_SIGN_PREFIX; // 0x0
		// static const ::System::String* CHUNK_SIGNATURE_HEADER; // 0x0
		// static const ::System::Int32 V4_SIGNATURE_LENGTH = 0x40; // 0x0
		// static const ::System::Int32 V4A_SIGNATURE_LENGTH = 0x90; // 0x0
		// static const ::System::String* TRAILING_HEADER_SIGNATURE_KEY; // 0x0
		// static const ::System::String* TRAILING_HEADER_STRING_TO_SIGN_PREFIX; // 0x0
		::Il2CppArray<::System::Byte>* _inputBuffer; // 0x30
		::System::Security::Cryptography::HashAlgorithm* _hashAlgorithm; // 0x38
		::Amazon::Runtime::Internal::Auth::AWS4aSignerCRTWrapper* _Sigv4aSigner_k__BackingField; // 0x40
		::Amazon::Runtime::Internal::Auth::AWSSigningResultBase* _HeaderSigningResult_k__BackingField; // 0x48
		::System::String* _trailingHeaderChunk; // 0x50
		::System::String* _PreviousChunkSignature_k__BackingField; // 0x58
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _trailingHeaders; // 0x60
		::Il2CppArray<::System::Byte>* _outputBuffer; // 0x68
		::System::Int32 _outputBufferPos; // 0x70
		::System::Int32 _trailingHeaderPos; // 0x74
		::Amazon::Runtime::Internal::Util::ChunkedUploadWrapperStream_ReadStrategy _readStrategy; // 0x78
		::System::Boolean _trailingHeadersConsumed; // 0x7C
		::System::Boolean _outputBufferIsTerminatingChunk; // 0x7D
		::System::Boolean _wrappedStreamConsumed; // 0x7E
		::System::Byte _padding0[0x1];
		::System::Int32 _wrappedStreamBufferSize; // 0x80
		::Amazon::Runtime::CoreChecksumAlgorithm _trailingChecksum; // 0x84
		::System::Int32 _outputBufferDataLen; // 0x88

		::System::Void _ctor(::System::IO::Stream* EB30153A0677D6FC, ::System::Int32 B1FD502305E2E5A6, ::Amazon::Runtime::Internal::Auth::AWSSigningResultBase* EFEAE7F1E2DC3341)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int32, ::Amazon::Runtime::Internal::Auth::AWSSigningResultBase*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM__CTOR_OFFSET))(this, EB30153A0677D6FC, B1FD502305E2E5A6, EFEAE7F1E2DC3341);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::IO::Stream* EB30153A0677D6FC, ::System::Int32 B1FD502305E2E5A6, ::Amazon::Runtime::Internal::Auth::AWSSigningResultBase* EFEAE7F1E2DC3341, ::Amazon::Runtime::CoreChecksumAlgorithm ECA4F262ED6BB394, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* FA591E5FC37C3B6A)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int32, ::Amazon::Runtime::Internal::Auth::AWSSigningResultBase*, ::Amazon::Runtime::CoreChecksumAlgorithm, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM__CTOR_1_OFFSET))(this, EB30153A0677D6FC, B1FD502305E2E5A6, EFEAE7F1E2DC3341, ECA4F262ED6BB394, FA591E5FC37C3B6A);
		}

		::System::String* ConstructSignedTrailersChunk()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_CONSTRUCTSIGNEDTRAILERSCHUNK_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Auth::AWS4aSignerCRTWrapper* get_Sigv4aSigner()
		{
			return ((::Amazon::Runtime::Internal::Auth::AWS4aSignerCRTWrapper*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_GET_SIGV4ASIGNER_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* FillInputBufferAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_FILLINPUTBUFFERASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_GET_CANSEEK_OFFSET))(this);
		}

		static ::System::Int64 ComputeChunkedContentLength(::System::Int64 F90F498A16C945CF, ::System::Int32 E8FA70315BF1E668)
		{
			return ((::System::Int64(*)(::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_COMPUTECHUNKEDCONTENTLENGTH_OFFSET))(F90F498A16C945CF, E8FA70315BF1E668);
		}

		::System::Boolean get_HasLength()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_GET_HASLENGTH_OFFSET))(this);
		}

		::System::Void ConstructOutputBufferChunk(::System::Int32 E6CD1A7A8FCB427C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_CONSTRUCTOUTPUTBUFFERCHUNK_OFFSET))(this, E6CD1A7A8FCB427C);
		}

		::System::String* get_PreviousChunkSignature()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_GET_PREVIOUSCHUNKSIGNATURE_OFFSET))(this);
		}

		static ::System::Int64 CalculateChunkHeaderLength(::System::Int64 A8A867463B563B02, ::System::Int32 E8FA70315BF1E668)
		{
			return ((::System::Int64(*)(::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_CALCULATECHUNKHEADERLENGTH_OFFSET))(A8A867463B563B02, E8FA70315BF1E668);
		}

		static ::System::String* BuildChunkedStringToSign(::System::String* EBD30E67C619EA94, ::System::String* A9B4E70B5842A142, ::System::String* FD659D32BFBF0722, ::System::String* F7ACA87D2B9D5433, ::System::Int32 F043886920DFB0F2, ::Il2CppArray<::System::Byte>* BE14585661050AAB)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_BUILDCHUNKEDSTRINGTOSIGN_OFFSET))(EBD30E67C619EA94, A9B4E70B5842A142, FD659D32BFBF0722, F7ACA87D2B9D5433, F043886920DFB0F2, BE14585661050AAB);
		}

		::System::Int32 WriteTrailingHeaders(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_WRITETRAILINGHEADERS_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		static ::System::Int64 ComputeChunkedContentLength_1(::System::Int64 F90F498A16C945CF, ::System::Int32 E8FA70315BF1E668, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* FA591E5FC37C3B6A, ::Amazon::Runtime::CoreChecksumAlgorithm ECA4F262ED6BB394)
		{
			return ((::System::Int64(*)(::System::Int64, ::System::Int32, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::Amazon::Runtime::CoreChecksumAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_COMPUTECHUNKEDCONTENTLENGTH_1_OFFSET))(F90F498A16C945CF, E8FA70315BF1E668, FA591E5FC37C3B6A, ECA4F262ED6BB394);
		}

		::System::Void set_PreviousChunkSignature(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_SET_PREVIOUSCHUNKSIGNATURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Int32 AdjustBufferAfterReading(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Int32 E51EAE4D3E1AC6BF)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_ADJUSTBUFFERAFTERREADING_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, E51EAE4D3E1AC6BF);
		}

		::System::Void set_Sigv4aSigner(::Amazon::Runtime::Internal::Auth::AWS4aSignerCRTWrapper* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Auth::AWS4aSignerCRTWrapper*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_SET_SIGV4ASIGNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::Amazon::Runtime::Internal::Auth::AWSSigningResultBase* get_HeaderSigningResult()
		{
			return ((::Amazon::Runtime::Internal::Auth::AWSSigningResultBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_GET_HEADERSIGNINGRESULT_OFFSET))(this);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_GET_LENGTH_OFFSET))(this);
		}

		::System::Void set_HeaderSigningResult(::Amazon::Runtime::Internal::Auth::AWSSigningResultBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Auth::AWSSigningResultBase*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_SET_HEADERSIGNINGRESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 FillInputBuffer()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM_FILLINPUTBUFFER_OFFSET))(this);
		}
	};
}
