#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CMDCONFIGSSYNCINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7311170)
#define PROTO_CMDCONFIGSSYNCINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73111B0)
#define PROTO_CMDCONFIGSSYNCINFO___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x73111C0)

namespace Proto
{
	inline static constexpr unsigned int CmdConfigsSyncInfo___c_TypeDefinitionIndex = 27123;

	class CmdConfigsSyncInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CmdConfigsSyncInfo___c_TypeDefinitionIndex)->GetStaticField(0x1D838, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CMDCONFIGSSYNCINFO___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
