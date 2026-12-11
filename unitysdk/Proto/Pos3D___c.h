#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_POS3D___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x704B0C0)
#define PROTO_POS3D___C__CTOR_OFFSET UNITYSDK_OFFSET(0x704B0E0)
#define PROTO_POS3D___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x704B0F0)

namespace Proto
{
	inline static constexpr unsigned int Pos3D___c_TypeDefinitionIndex = 35506;

	class Pos3D___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Pos3D___c_TypeDefinitionIndex)->GetStaticField(0x1C1C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_POS3D___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS3D___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_POS3D___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
