#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYCROPCARERECORDINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x808C850)
#define PROTO_ENTITYCROPCARERECORDINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x808C890)
#define PROTO_ENTITYCROPCARERECORDINFO___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x808C8A0)

namespace Proto
{
	inline static constexpr unsigned int EntityCropCareRecordInfo___c_TypeDefinitionIndex = 40601;

	class EntityCropCareRecordInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityCropCareRecordInfo___c_TypeDefinitionIndex)->GetStaticField(0x205F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCROPCARERECORDINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCROPCARERECORDINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCROPCARERECORDINFO___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
