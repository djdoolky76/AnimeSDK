#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DELETEXHSPOSTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8187140)
#define PROTO_DELETEXHSPOSTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8187180)
#define PROTO_DELETEXHSPOSTREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x8187190)

namespace Proto
{
	inline static constexpr unsigned int DeleteXhsPostReq___c_TypeDefinitionIndex = 27990;

	class DeleteXhsPostReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DeleteXhsPostReq___c_TypeDefinitionIndex)->GetStaticField(0x20BE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEXHSPOSTREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
