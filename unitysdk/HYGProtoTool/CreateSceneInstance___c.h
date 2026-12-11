#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CREATESCENEINSTANCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E4DBD0)
#define HYGPROTOTOOL_CREATESCENEINSTANCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E4DC10)
#define HYGPROTOTOOL_CREATESCENEINSTANCE___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x7E4DC20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateSceneInstance___c_TypeDefinitionIndex = 27384;

	class CreateSceneInstance___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateSceneInstance___c_TypeDefinitionIndex)->GetStaticField(0x1FB10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATESCENEINSTANCE___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
