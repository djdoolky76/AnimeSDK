#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf::Meta { class SubType; }

#define PROTOBUF_META_SUBTYPE_COMPARER_COMPARE_1_OFFSET UNITYSDK_OFFSET(0x69B2A80)
#define PROTOBUF_META_SUBTYPE_COMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x69B28C0)
#define PROTOBUF_META_SUBTYPE_COMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x69B2B80)
#define PROTOBUF_META_SUBTYPE_COMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x69B2B70)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int SubType_Comparer_TypeDefinitionIndex = 32577;

	class SubType_Comparer : public ::System::Object
	{
	public:
		static ::ProtoBuf::Meta::SubType_Comparer** StaticGet_Default()
		{
			return (::ProtoBuf::Meta::SubType_Comparer**)Il2CppClass::FromTypeDefinitionIndex(SubType_Comparer_TypeDefinitionIndex)->GetStaticField(0x14378, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_SUBTYPE_COMPARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_META_SUBTYPE_COMPARER__CCTOR_OFFSET))();
		}

		::System::Int32 Compare(::System::Object* EFF1A49B2A0B062F, ::System::Object* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_SUBTYPE_COMPARER_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 Compare_1(::ProtoBuf::Meta::SubType* EFF1A49B2A0B062F, ::ProtoBuf::Meta::SubType* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::ProtoBuf::Meta::SubType*, ::ProtoBuf::Meta::SubType*))((::PBYTE)hIl2Cpp + PROTOBUF_META_SUBTYPE_COMPARER_COMPARE_1_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
