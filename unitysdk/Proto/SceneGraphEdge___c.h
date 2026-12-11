#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEGRAPHEDGE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x662D360)
#define PROTO_SCENEGRAPHEDGE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x662D380)
#define PROTO_SCENEGRAPHEDGE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x662D390)

namespace Proto
{
	inline static constexpr unsigned int SceneGraphEdge___c_TypeDefinitionIndex = 30758;

	class SceneGraphEdge___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneGraphEdge___c_TypeDefinitionIndex)->GetStaticField(0x15B70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
