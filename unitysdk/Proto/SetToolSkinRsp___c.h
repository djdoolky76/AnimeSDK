#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETTOOLSKINRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x75209F0)
#define PROTO_SETTOOLSKINRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7520A30)
#define PROTO_SETTOOLSKINRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7520A40)

namespace Proto
{
	inline static constexpr unsigned int SetToolSkinRsp___c_TypeDefinitionIndex = 37933;

	class SetToolSkinRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetToolSkinRsp___c_TypeDefinitionIndex)->GetStaticField(0x1E818, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
