#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf::Meta { class RuntimeTypeModel; }

#define PROTOBUF_META_RUNTIMETYPEMODEL_SINGLETON__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D82590)
#define PROTOBUF_META_RUNTIMETYPEMODEL_SINGLETON__CTOR_OFFSET UNITYSDK_OFFSET(0x6D82580)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int RuntimeTypeModel_Singleton_TypeDefinitionIndex = 26797;

	class RuntimeTypeModel_Singleton : public ::System::Object
	{
	public:
		static ::ProtoBuf::Meta::RuntimeTypeModel** StaticGet_Value()
		{
			return (::ProtoBuf::Meta::RuntimeTypeModel**)Il2CppClass::FromTypeDefinitionIndex(RuntimeTypeModel_Singleton_TypeDefinitionIndex)->GetStaticField(0x163C0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SINGLETON__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_META_RUNTIMETYPEMODEL_SINGLETON__CCTOR_OFFSET))();
		}
	};
}
