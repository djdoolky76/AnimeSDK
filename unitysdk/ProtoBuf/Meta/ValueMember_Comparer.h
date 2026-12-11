#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf::Meta { class ValueMember; }

#define PROTOBUF_META_VALUEMEMBER_COMPARER_COMPARE_1_OFFSET UNITYSDK_OFFSET(0x7288220)
#define PROTOBUF_META_VALUEMEMBER_COMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x7288010)
#define PROTOBUF_META_VALUEMEMBER_COMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x7288320)
#define PROTOBUF_META_VALUEMEMBER_COMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x7288310)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int ValueMember_Comparer_TypeDefinitionIndex = 36810;

	class ValueMember_Comparer : public ::System::Object
	{
	public:
		static ::ProtoBuf::Meta::ValueMember_Comparer** StaticGet_Default()
		{
			return (::ProtoBuf::Meta::ValueMember_Comparer**)Il2CppClass::FromTypeDefinitionIndex(ValueMember_Comparer_TypeDefinitionIndex)->GetStaticField(0x142D8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_COMPARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_COMPARER__CCTOR_OFFSET))();
		}

		::System::Int32 Compare(::System::Object* EFF1A49B2A0B062F, ::System::Object* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_COMPARER_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 Compare_1(::ProtoBuf::Meta::ValueMember* EFF1A49B2A0B062F, ::ProtoBuf::Meta::ValueMember* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::ProtoBuf::Meta::ValueMember*, ::ProtoBuf::Meta::ValueMember*))((::PBYTE)hIl2Cpp + PROTOBUF_META_VALUEMEMBER_COMPARER_COMPARE_1_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
