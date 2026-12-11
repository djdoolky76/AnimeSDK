#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ITEMCHANGEPARAMS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E560A0)
#define PROTO_ITEMCHANGEPARAMS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E560E0)
#define PROTO_ITEMCHANGEPARAMS___C___CCTOR_B__57_0_OFFSET UNITYSDK_OFFSET(0x7E560F0)

namespace Proto
{
	inline static constexpr unsigned int ItemChangeParams___c_TypeDefinitionIndex = 27402;

	class ItemChangeParams___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ItemChangeParams___c_TypeDefinitionIndex)->GetStaticField(0x1FC08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__57_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCHANGEPARAMS___C___CCTOR_B__57_0_OFFSET))(this);
		}
	};
}
