#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CHANGEINSTANCEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6812E10)
#define PROTO_CHANGEINSTANCEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6812E50)
#define PROTO_CHANGEINSTANCEREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6812E60)

namespace Proto
{
	inline static constexpr unsigned int ChangeInstanceReq___c_TypeDefinitionIndex = 26691;

	class ChangeInstanceReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChangeInstanceReq___c_TypeDefinitionIndex)->GetStaticField(0x16F30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
