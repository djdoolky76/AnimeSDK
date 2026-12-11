#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_VISITEDBYFRIENDSEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD255F60)
#define HYGPROTOTOOL_CONDITION_VISITEDBYFRIENDSEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD255F80)
#define HYGPROTOTOOL_CONDITION_VISITEDBYFRIENDSEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xD255F90)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int VisitedByFriendsExtension___c_TypeDefinitionIndex = 17745;

	class VisitedByFriendsExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VisitedByFriendsExtension___c_TypeDefinitionIndex)->GetStaticField(0x107D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITEDBYFRIENDSEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITEDBYFRIENDSEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITEDBYFRIENDSEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
