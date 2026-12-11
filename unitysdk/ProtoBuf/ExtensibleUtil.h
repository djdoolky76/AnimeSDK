#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/DataFormat.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class IExtensible; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Type; }
namespace System::Collections { class IEnumerable; }

#define PROTOBUF_EXTENSIBLEUTIL_APPENDEXTENDVALUE_OFFSET UNITYSDK_OFFSET(0x744AB30)
#define PROTOBUF_EXTENSIBLEUTIL_GETEXTENDEDVALUES_1_OFFSET UNITYSDK_OFFSET(0x744B0E0)

namespace ProtoBuf
{
	inline static constexpr unsigned int ExtensibleUtil_TypeDefinitionIndex = 37477;

	class ExtensibleUtil : public ::System::Object
	{
	public:
		static ::System::Void AppendExtendValue(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::IExtensible* F8485DE5DDA91C0A, ::System::Int32 AF861BD530DB4C30, ::ProtoBuf::DataFormat FE25F91B8C8E97FF, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::IExtensible*, ::System::Int32, ::ProtoBuf::DataFormat, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLEUTIL_APPENDEXTENDVALUE_OFFSET))(A73E239376206370, F8485DE5DDA91C0A, AF861BD530DB4C30, FE25F91B8C8E97FF, E195662459BB85EA);
		}

		static ::System::Collections::IEnumerable* GetExtendedValues_1(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* F001312809ED3B48, ::ProtoBuf::IExtensible* F8485DE5DDA91C0A, ::System::Int32 AF861BD530DB4C30, ::ProtoBuf::DataFormat FE25F91B8C8E97FF, ::System::Boolean EC46BAAF02BB72DB, ::System::Boolean A0BF83D7B39514EA)
		{
			return ((::System::Collections::IEnumerable*(*)(::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::ProtoBuf::IExtensible*, ::System::Int32, ::ProtoBuf::DataFormat, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLEUTIL_GETEXTENDEDVALUES_1_OFFSET))(A73E239376206370, F001312809ED3B48, F8485DE5DDA91C0A, AF861BD530DB4C30, FE25F91B8C8E97FF, EC46BAAF02BB72DB, A0BF83D7B39514EA);
		}
	};
}
