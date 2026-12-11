#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_VECTOR3INT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81541A0)
#define PROTO_VECTOR3INT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81541C0)
#define PROTO_VECTOR3INT___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x81541D0)

namespace Proto
{
	inline static constexpr unsigned int Vector3Int___c_TypeDefinitionIndex = 27874;

	class Vector3Int___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Vector3Int___c_TypeDefinitionIndex)->GetStaticField(0x20B10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR3INT___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
