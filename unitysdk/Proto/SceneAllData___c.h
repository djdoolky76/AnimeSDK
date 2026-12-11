#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEALLDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BDBA00)
#define PROTO_SCENEALLDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7BDBA20)
#define PROTO_SCENEALLDATA___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x7BDBA30)

namespace Proto
{
	inline static constexpr unsigned int SceneAllData___c_TypeDefinitionIndex = 38110;

	class SceneAllData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneAllData___c_TypeDefinitionIndex)->GetStaticField(0x1EB80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEALLDATA___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
