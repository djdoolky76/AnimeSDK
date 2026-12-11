#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENECUSTOMDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6844640)
#define PROTO_SCENECUSTOMDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6844660)
#define PROTO_SCENECUSTOMDATA___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x6844670)

namespace Proto
{
	inline static constexpr unsigned int SceneCustomData___c_TypeDefinitionIndex = 31696;

	class SceneCustomData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneCustomData___c_TypeDefinitionIndex)->GetStaticField(0x17818, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__43_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECUSTOMDATA___C___CCTOR_B__43_0_OFFSET))(this);
		}
	};
}
