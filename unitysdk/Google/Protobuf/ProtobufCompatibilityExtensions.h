#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class IMessage; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }

#define GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_CREATERETCODEACCESSOR_OFFSET UNITYSDK_OFFSET(0x62E8100)
#define GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_GETBYTESREALLENGTH_OFFSET UNITYSDK_OFFSET(0x62E8430)
#define GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_GETBYTES_OFFSET UNITYSDK_OFFSET(0x62E8060)
#define GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_GETRETCODE_OFFSET UNITYSDK_OFFSET(0x62E7DF0)
#define GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_TOINT32_OFFSET UNITYSDK_OFFSET(0x62E7DE0)
#define GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_TOSTORAGEBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x62E7CF0)
#define GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_TRYMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E7EB0)
#define GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0x62E8500)

namespace Google::Protobuf
{
	inline static constexpr unsigned int ProtobufCompatibilityExtensions_TypeDefinitionIndex = 28842;

	class ProtobufCompatibilityExtensions : public ::System::Object
	{
	public:
		static ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::System::Func_2<::Google::Protobuf::IMessage*, ::System::Int32>*>** StaticGet_RetcodeAccessors()
		{
			return (::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::System::Func_2<::Google::Protobuf::IMessage*, ::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(ProtobufCompatibilityExtensions_TypeDefinitionIndex)->GetStaticField(0x12448, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS__CCTOR_OFFSET))();
		}

		static ::Il2CppArray<::System::Byte>* ToStorageByteArray(::Google::Protobuf::IMessage* FF234AD3F764F6AB, ::System::Int32& E79DE4D13BA0C0E0)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Google::Protobuf::IMessage*, ::System::Int32&))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_TOSTORAGEBYTEARRAY_OFFSET))(FF234AD3F764F6AB, E79DE4D13BA0C0E0);
		}

		static ::System::Int32 ToInt32(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Object*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_TOINT32_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 GetRetcode(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Int32(*)(::Google::Protobuf::IMessage*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_GETRETCODE_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Void TryMergeFrom(::Google::Protobuf::IMessage* E4F2DCCA5EBA2BCF, ::System::ReadOnlySpan_1<::System::Byte> AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::Google::Protobuf::IMessage*, ::System::ReadOnlySpan_1<::System::Byte>))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_TRYMERGEFROM_OFFSET))(E4F2DCCA5EBA2BCF, AB86B43DFE29D347);
		}

		static ::Il2CppArray<::System::Byte>* GetBytes(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_GETBYTES_OFFSET))(E195662459BB85EA);
		}

		static ::System::Func_2<::Google::Protobuf::IMessage*, ::System::Int32>* CreateRetcodeAccessor(::System::Type* F001312809ED3B48)
		{
			return ((::System::Func_2<::Google::Protobuf::IMessage*, ::System::Int32>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_CREATERETCODEACCESSOR_OFFSET))(F001312809ED3B48);
		}

		static ::Il2CppArray<::System::Byte>* GetBytesRealLength(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_PROTOBUFCOMPATIBILITYEXTENSIONS_GETBYTESREALLENGTH_OFFSET))(E195662459BB85EA);
		}
	};
}
