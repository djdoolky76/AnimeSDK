#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Type; }

#define PROTOBUF_META_TYPEMODEL_KNOWNTYPEKEY_GET_KEY_OFFSET UNITYSDK_OFFSET(0x73B14B0)
#define PROTOBUF_META_TYPEMODEL_KNOWNTYPEKEY_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x73B14C0)
#define PROTOBUF_META_TYPEMODEL_KNOWNTYPEKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x73B0EA0)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int TypeModel_KnownTypeKey_TypeDefinitionIndex = 37153;

	struct alignas(8) TypeModel_KnownTypeKey
	{
		::System::Int32 _Key_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::Type* _Type_k__BackingField; // 0x18

		::System::Void _ctor(::System::Type* F001312809ED3B48, ::System::Int32 A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_KNOWNTYPEKEY__CTOR_OFFSET))(this, F001312809ED3B48, A4976DFCF4542F84);
		}

		::System::Int32 get_Key()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_KNOWNTYPEKEY_GET_KEY_OFFSET))(this);
		}

		::System::Type* get_Type()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_TYPEMODEL_KNOWNTYPEKEY_GET_TYPE_OFFSET))(this);
		}
	};
}
