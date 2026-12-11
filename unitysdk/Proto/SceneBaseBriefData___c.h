#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEBASEBRIEFDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DF8EE0)
#define PROTO_SCENEBASEBRIEFDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7DF8F20)
#define PROTO_SCENEBASEBRIEFDATA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x7DF8F30)

namespace Proto
{
	inline static constexpr unsigned int SceneBaseBriefData___c_TypeDefinitionIndex = 39383;

	class SceneBaseBriefData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneBaseBriefData___c_TypeDefinitionIndex)->GetStaticField(0x1FA20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBASEBRIEFDATA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
