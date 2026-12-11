#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SCENEFILTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x694A2F0)
#define HYGPROTOTOOL_SCENEFILTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x694A310)
#define HYGPROTOTOOL_SCENEFILTER___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x694A320)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneFilter___c_TypeDefinitionIndex = 32301;

	class SceneFilter___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneFilter___c_TypeDefinitionIndex)->GetStaticField(0x18208, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENEFILTER___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
