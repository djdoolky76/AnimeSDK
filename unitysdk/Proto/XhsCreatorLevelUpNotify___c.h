#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_XHSCREATORLEVELUPNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BB5D70)
#define PROTO_XHSCREATORLEVELUPNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6BB5DB0)
#define PROTO_XHSCREATORLEVELUPNOTIFY___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x6BB5DC0)

namespace Proto
{
	inline static constexpr unsigned int XhsCreatorLevelUpNotify___c_TypeDefinitionIndex = 33544;

	class XhsCreatorLevelUpNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(XhsCreatorLevelUpNotify___c_TypeDefinitionIndex)->GetStaticField(0x19AD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSCREATORLEVELUPNOTIFY___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
