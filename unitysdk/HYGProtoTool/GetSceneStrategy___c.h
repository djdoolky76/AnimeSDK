#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_GETSCENESTRATEGY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F47FD0)
#define HYGPROTOTOOL_GETSCENESTRATEGY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F47FF0)
#define HYGPROTOTOOL_GETSCENESTRATEGY___C___CCTOR_B__47_0_OFFSET UNITYSDK_OFFSET(0x7F48000)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GetSceneStrategy___c_TypeDefinitionIndex = 39855;

	class GetSceneStrategy___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetSceneStrategy___c_TypeDefinitionIndex)->GetStaticField(0x20100, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__47_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY___C___CCTOR_B__47_0_OFFSET))(this);
		}
	};
}
