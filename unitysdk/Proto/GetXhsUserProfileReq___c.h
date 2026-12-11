#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETXHSUSERPROFILEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x61EEA90)
#define PROTO_GETXHSUSERPROFILEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x61EEAD0)
#define PROTO_GETXHSUSERPROFILEREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x61EEAE0)

namespace Proto
{
	inline static constexpr unsigned int GetXhsUserProfileReq___c_TypeDefinitionIndex = 26000;

	class GetXhsUserProfileReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetXhsUserProfileReq___c_TypeDefinitionIndex)->GetStaticField(0x11560, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSUSERPROFILEREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
