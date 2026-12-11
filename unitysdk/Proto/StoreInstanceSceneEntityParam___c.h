#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STOREINSTANCESCENEENTITYPARAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E1E760)
#define PROTO_STOREINSTANCESCENEENTITYPARAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E1E7A0)
#define PROTO_STOREINSTANCESCENEENTITYPARAM___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7E1E7B0)

namespace Proto
{
	inline static constexpr unsigned int StoreInstanceSceneEntityParam___c_TypeDefinitionIndex = 39435;

	class StoreInstanceSceneEntityParam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StoreInstanceSceneEntityParam___c_TypeDefinitionIndex)->GetStaticField(0x1FA70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREINSTANCESCENEENTITYPARAM___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
