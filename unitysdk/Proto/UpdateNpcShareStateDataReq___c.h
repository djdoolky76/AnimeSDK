#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATENPCSHARESTATEDATAREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82D3C00)
#define PROTO_UPDATENPCSHARESTATEDATAREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82D3C40)
#define PROTO_UPDATENPCSHARESTATEDATAREQ___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x82D3C50)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcShareStateDataReq___c_TypeDefinitionIndex = 28724;

	class UpdateNpcShareStateDataReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcShareStateDataReq___c_TypeDefinitionIndex)->GetStaticField(0x211B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCSHARESTATEDATAREQ___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
