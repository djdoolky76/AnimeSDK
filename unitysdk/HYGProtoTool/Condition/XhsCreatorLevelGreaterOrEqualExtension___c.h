#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_XHSCREATORLEVELGREATEROREQUALEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x89E6500)
#define HYGPROTOTOOL_CONDITION_XHSCREATORLEVELGREATEROREQUALEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x89E6540)
#define HYGPROTOTOOL_CONDITION_XHSCREATORLEVELGREATEROREQUALEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x89E6550)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int XhsCreatorLevelGreaterOrEqualExtension___c_TypeDefinitionIndex = 20120;

	class XhsCreatorLevelGreaterOrEqualExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(XhsCreatorLevelGreaterOrEqualExtension___c_TypeDefinitionIndex)->GetStaticField(0x6E18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_XHSCREATORLEVELGREATEROREQUALEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_XHSCREATORLEVELGREATEROREQUALEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_XHSCREATORLEVELGREATEROREQUALEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
