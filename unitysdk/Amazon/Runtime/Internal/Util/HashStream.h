#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/WrapperStream.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime::Internal::Util { class IHashingWrapper; }
namespace System::IO { class Stream; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_CALCULATEHASH_OFFSET UNITYSDK_OFFSET(0xD619580)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_COMPAREHASHES_OFFSET UNITYSDK_OFFSET(0xD6196E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD619430)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6192D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_CALCULATEDHASH_OFFSET UNITYSDK_OFFSET(0xD618F00)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0xD618F10)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_CURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0xD618F20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_EXPECTEDHASH_OFFSET UNITYSDK_OFFSET(0xD619340)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_EXPECTEDLENGTH_OFFSET UNITYSDK_OFFSET(0xD6197A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_FINISHEDHASHING_OFFSET UNITYSDK_OFFSET(0xD619180)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xD6193B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD619350)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0xD619190)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_READ_OFFSET UNITYSDK_OFFSET(0xD619060)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_RESET_OFFSET UNITYSDK_OFFSET(0xD618F90)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0xD6192E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0xD619420)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SET_CALCULATEDHASH_OFFSET UNITYSDK_OFFSET(0xD6198A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SET_CURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0xD6193C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SET_EXPECTEDHASH_OFFSET UNITYSDK_OFFSET(0xD619410)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SET_EXPECTEDLENGTH_OFFSET UNITYSDK_OFFSET(0xD6192C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xD618F30)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_VALIDATEBASESTREAM_OFFSET UNITYSDK_OFFSET(0xD6197F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD6197B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM___N__0_OFFSET UNITYSDK_OFFSET(0xD6193D0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int HashStream_TypeDefinitionIndex = 41407;

	class HashStream : public ::Amazon::Runtime::Internal::Util::WrapperStream
	{
	public:
		::Amazon::Runtime::Internal::Util::IHashingWrapper* _Algorithm_k__BackingField; // 0x30
		::Il2CppArray<::System::Byte>* _CalculatedHash_k__BackingField; // 0x38
		::Il2CppArray<::System::Byte>* _ExpectedHash_k__BackingField; // 0x40
		::System::Int64 _ExpectedLength_k__BackingField; // 0x48
		::System::Int64 _CurrentPosition_k__BackingField; // 0x50

		::System::Void _ctor(::System::IO::Stream* E9A8843FBD08F1CB, ::Il2CppArray<::System::Byte>* EFFF91F93E58D207, ::System::Int64 BA81563007654DB7)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM__CTOR_OFFSET))(this, E9A8843FBD08F1CB, EFFF91F93E58D207, BA81563007654DB7);
		}

		::Il2CppArray<::System::Byte>* get_CalculatedHash()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_CALCULATEDHASH_OFFSET))(this);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_CANSEEK_OFFSET))(this);
		}

		::System::Int64 get_CurrentPosition()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_CURRENTPOSITION_OFFSET))(this);
		}

		::System::Void set_Position(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_RESET_OFFSET))(this);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Void set_ExpectedLength(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SET_EXPECTEDLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Internal::Util::IHashingWrapper* get_Algorithm()
		{
			return ((::Amazon::Runtime::Internal::Util::IHashingWrapper*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_ALGORITHM_OFFSET))(this);
		}

		::System::Int64 Seek(::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::IO::SeekOrigin))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SEEK_OFFSET))(this, A9B543FB0CE9D405, A1E9FC52BB90CAF8);
		}

		::Il2CppArray<::System::Byte>* get_ExpectedHash()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_EXPECTEDHASH_OFFSET))(this);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_POSITION_OFFSET))(this);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_LENGTH_OFFSET))(this);
		}

		::System::Void set_CurrentPosition(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SET_CURRENTPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* __n__0(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM___N__0_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Void set_ExpectedHash(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SET_EXPECTEDHASH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Algorithm(::Amazon::Runtime::Internal::Util::IHashingWrapper* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::IHashingWrapper*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SET_ALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void CalculateHash()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_CALCULATEHASH_OFFSET))(this);
		}

		::System::Int64 get_ExpectedLength()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_EXPECTEDLENGTH_OFFSET))(this);
		}

		::System::Boolean get_FinishedHashing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_GET_FINISHEDHASHING_OFFSET))(this);
		}

		::System::Void ValidateBaseStream()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_VALIDATEBASESTREAM_OFFSET))(this);
		}

		static ::System::Boolean CompareHashes(::Il2CppArray<::System::Byte>* F42BD22B439C9AB7, ::Il2CppArray<::System::Byte>* E7E8A01DD4DA6BAB)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_COMPAREHASHES_OFFSET))(F42BD22B439C9AB7, E7E8A01DD4DA6BAB);
		}

		::System::Void set_CalculatedHash(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_HASHSTREAM_SET_CALCULATEDHASH_OFFSET))(this, E195662459BB85EA);
		}
	};
}
