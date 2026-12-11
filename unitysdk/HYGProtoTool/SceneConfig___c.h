#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SCENECONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73DBCE0)
#define HYGPROTOTOOL_SCENECONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73DBD20)
#define HYGPROTOTOOL_SCENECONFIG___C___CCTOR_B__93_0_OFFSET UNITYSDK_OFFSET(0x73DBD30)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneConfig___c_TypeDefinitionIndex = 37247;

	class SceneConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneConfig___c_TypeDefinitionIndex)->GetStaticField(0x1DCC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__93_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIG___C___CCTOR_B__93_0_OFFSET))(this);
		}
	};
}
