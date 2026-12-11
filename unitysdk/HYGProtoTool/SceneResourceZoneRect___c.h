#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SCENERESOURCEZONERECT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62CDB90)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62CDBD0)
#define HYGPROTOTOOL_SCENERESOURCEZONERECT___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x62CDBE0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneResourceZoneRect___c_TypeDefinitionIndex = 26476;

	class SceneResourceZoneRect___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneResourceZoneRect___c_TypeDefinitionIndex)->GetStaticField(0x11E00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONERECT___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
