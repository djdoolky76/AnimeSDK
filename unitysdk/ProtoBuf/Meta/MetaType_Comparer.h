#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf::Meta { class MetaType; }

#define PROTOBUF_META_METATYPE_COMPARER_COMPARE_1_OFFSET UNITYSDK_OFFSET(0x641E520)
#define PROTOBUF_META_METATYPE_COMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x641E400)
#define PROTOBUF_META_METATYPE_COMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x641E640)
#define PROTOBUF_META_METATYPE_COMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x641E630)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int MetaType_Comparer_TypeDefinitionIndex = 29575;

	class MetaType_Comparer : public ::System::Object
	{
	public:
		static ::ProtoBuf::Meta::MetaType_Comparer** StaticGet_Default()
		{
			return (::ProtoBuf::Meta::MetaType_Comparer**)Il2CppClass::FromTypeDefinitionIndex(MetaType_Comparer_TypeDefinitionIndex)->GetStaticField(0x142D0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_COMPARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_COMPARER__CCTOR_OFFSET))();
		}

		::System::Int32 Compare(::System::Object* EFF1A49B2A0B062F, ::System::Object* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_COMPARER_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 Compare_1(::ProtoBuf::Meta::MetaType* EFF1A49B2A0B062F, ::ProtoBuf::Meta::MetaType* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::ProtoBuf::Meta::MetaType*, ::ProtoBuf::Meta::MetaType*))((::PBYTE)hIl2Cpp + PROTOBUF_META_METATYPE_COMPARER_COMPARE_1_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
