#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEITEMSHOWOFFRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DE5BC0)
#define PROTO_UPDATEITEMSHOWOFFRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DE5C00)
#define PROTO_UPDATEITEMSHOWOFFRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6DE5C10)

namespace Proto
{
	inline static constexpr unsigned int UpdateItemShowOffRsp___c_TypeDefinitionIndex = 34568;

	class UpdateItemShowOffRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateItemShowOffRsp___c_TypeDefinitionIndex)->GetStaticField(0x1AAF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEITEMSHOWOFFRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
