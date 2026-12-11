#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/DataFormat.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf { class IExtensible; }
namespace ProtoBuf { class IExtension; }
namespace ProtoBuf::Meta { class TypeModel; }
namespace System { class Type; }
namespace System::Collections { class IEnumerable; }

#define PROTOBUF_EXTENSIBLE_APPENDVALUE_OFFSET UNITYSDK_OFFSET(0x699E870)
#define PROTOBUF_EXTENSIBLE_GETEXTENSIONOBJECT_1_OFFSET UNITYSDK_OFFSET(0x699EB50)
#define PROTOBUF_EXTENSIBLE_GETEXTENSIONOBJECT_OFFSET UNITYSDK_OFFSET(0x699EA50)
#define PROTOBUF_EXTENSIBLE_GETVALUES_OFFSET UNITYSDK_OFFSET(0x699E960)
#define PROTOBUF_EXTENSIBLE_PROTOBUF_IEXTENSIBLE_GETEXTENSIONOBJECT_OFFSET UNITYSDK_OFFSET(0x699EC00)
#define PROTOBUF_EXTENSIBLE_TRYGETVALUE_2_OFFSET UNITYSDK_OFFSET(0x699E490)
#define PROTOBUF_EXTENSIBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x699EB40)

namespace ProtoBuf
{
	inline static constexpr unsigned int Extensible_TypeDefinitionIndex = 32515;

	class Extensible : public ::System::Object
	{
	public:
		::ProtoBuf::IExtension* extensionObject; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLE__CTOR_OFFSET))(this);
		}

		static ::System::Boolean TryGetValue_2(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* F001312809ED3B48, ::ProtoBuf::IExtensible* F8485DE5DDA91C0A, ::System::Int32 AF861BD530DB4C30, ::ProtoBuf::DataFormat FE25F91B8C8E97FF, ::System::Boolean A0BF83D7B39514EA, ::System::Object*& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::ProtoBuf::IExtensible*, ::System::Int32, ::ProtoBuf::DataFormat, ::System::Boolean, ::System::Object*&))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLE_TRYGETVALUE_2_OFFSET))(A73E239376206370, F001312809ED3B48, F8485DE5DDA91C0A, AF861BD530DB4C30, FE25F91B8C8E97FF, A0BF83D7B39514EA, E195662459BB85EA);
		}

		static ::System::Void AppendValue(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::ProtoBuf::IExtensible* F8485DE5DDA91C0A, ::System::Int32 AF861BD530DB4C30, ::ProtoBuf::DataFormat FE25F91B8C8E97FF, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::ProtoBuf::Meta::TypeModel*, ::ProtoBuf::IExtensible*, ::System::Int32, ::ProtoBuf::DataFormat, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLE_APPENDVALUE_OFFSET))(A73E239376206370, F8485DE5DDA91C0A, AF861BD530DB4C30, FE25F91B8C8E97FF, E195662459BB85EA);
		}

		static ::System::Collections::IEnumerable* GetValues(::ProtoBuf::Meta::TypeModel* A73E239376206370, ::System::Type* F001312809ED3B48, ::ProtoBuf::IExtensible* F8485DE5DDA91C0A, ::System::Int32 AF861BD530DB4C30, ::ProtoBuf::DataFormat FE25F91B8C8E97FF)
		{
			return ((::System::Collections::IEnumerable*(*)(::ProtoBuf::Meta::TypeModel*, ::System::Type*, ::ProtoBuf::IExtensible*, ::System::Int32, ::ProtoBuf::DataFormat))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLE_GETVALUES_OFFSET))(A73E239376206370, F001312809ED3B48, F8485DE5DDA91C0A, AF861BD530DB4C30, FE25F91B8C8E97FF);
		}

		static ::ProtoBuf::IExtension* GetExtensionObject(::ProtoBuf::IExtension*& ACCD1AEAF6B9004E, ::System::Boolean AB50AF9DBF24DB45)
		{
			return ((::ProtoBuf::IExtension*(*)(::ProtoBuf::IExtension*&, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLE_GETEXTENSIONOBJECT_OFFSET))(ACCD1AEAF6B9004E, AB50AF9DBF24DB45);
		}

		::ProtoBuf::IExtension* GetExtensionObject_1(::System::Boolean AB50AF9DBF24DB45)
		{
			return ((::ProtoBuf::IExtension*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLE_GETEXTENSIONOBJECT_1_OFFSET))(this, AB50AF9DBF24DB45);
		}

		::ProtoBuf::IExtension* ProtoBuf_IExtensible_GetExtensionObject(::System::Boolean AB50AF9DBF24DB45)
		{
			return ((::ProtoBuf::IExtension*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_EXTENSIBLE_PROTOBUF_IEXTENSIBLE_GETEXTENSIONOBJECT_OFFSET))(this, AB50AF9DBF24DB45);
		}
	};
}
