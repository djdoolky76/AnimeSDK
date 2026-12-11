#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69F42B0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69F42F0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x69F4300)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RemoveEntityByEditorGUID___c_TypeDefinitionIndex = 32754;

	class RemoveEntityByEditorGUID___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RemoveEntityByEditorGUID___c_TypeDefinitionIndex)->GetStaticField(0x18668, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
