#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETXHSCREATORLEVELINFOREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72066E0)
#define PROTO_GETXHSCREATORLEVELINFOREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7206720)
#define PROTO_GETXHSCREATORLEVELINFOREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x7206730)

namespace Proto
{
	inline static constexpr unsigned int GetXhsCreatorLevelInfoReq___c_TypeDefinitionIndex = 36551;

	class GetXhsCreatorLevelInfoReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetXhsCreatorLevelInfoReq___c_TypeDefinitionIndex)->GetStaticField(0x1CF18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFOREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
