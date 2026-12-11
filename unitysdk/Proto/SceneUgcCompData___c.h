#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEUGCCOMPDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E5D480)
#define PROTO_SCENEUGCCOMPDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E5D4A0)
#define PROTO_SCENEUGCCOMPDATA___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x7E5D4B0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcCompData___c_TypeDefinitionIndex = 27420;

	class SceneUgcCompData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcCompData___c_TypeDefinitionIndex)->GetStaticField(0x1FCB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCCOMPDATA___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
