#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x824BEF0)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x824BF30)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x824BF40)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RemoveAllEntitiesOnPlane___c_TypeDefinitionIndex = 28442;

	class RemoveAllEntitiesOnPlane___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RemoveAllEntitiesOnPlane___c_TypeDefinitionIndex)->GetStaticField(0x20DF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
