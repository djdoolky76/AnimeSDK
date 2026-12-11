#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6967AA0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6967AE0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6967AF0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RemoveEntityByEditorGUIDByGalaxy___c_TypeDefinitionIndex = 32382;

	class RemoveEntityByEditorGUIDByGalaxy___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RemoveEntityByEditorGUIDByGalaxy___c_TypeDefinitionIndex)->GetStaticField(0x18200, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUIDBYGALAXY___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
