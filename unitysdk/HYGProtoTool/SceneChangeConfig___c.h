#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SCENECHANGECONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72BAC50)
#define HYGPROTOTOOL_SCENECHANGECONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72BAC90)
#define HYGPROTOTOOL_SCENECHANGECONFIG___C___CCTOR_B__66_0_OFFSET UNITYSDK_OFFSET(0x72BACA0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneChangeConfig___c_TypeDefinitionIndex = 36904;

	class SceneChangeConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneChangeConfig___c_TypeDefinitionIndex)->GetStaticField(0x1D528, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__66_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIG___C___CCTOR_B__66_0_OFFSET))(this);
		}
	};
}
