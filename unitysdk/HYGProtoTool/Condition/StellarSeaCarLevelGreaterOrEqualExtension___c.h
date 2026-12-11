#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_STELLARSEACARLEVELGREATEROREQUALEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA6D7C50)
#define HYGPROTOTOOL_CONDITION_STELLARSEACARLEVELGREATEROREQUALEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA6D7C70)
#define HYGPROTOTOOL_CONDITION_STELLARSEACARLEVELGREATEROREQUALEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xA6D7C80)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int StellarSeaCarLevelGreaterOrEqualExtension___c_TypeDefinitionIndex = 25721;

	class StellarSeaCarLevelGreaterOrEqualExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaCarLevelGreaterOrEqualExtension___c_TypeDefinitionIndex)->GetStaticField(0xA740, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STELLARSEACARLEVELGREATEROREQUALEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STELLARSEACARLEVELGREATEROREQUALEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_STELLARSEACARLEVELGREATEROREQUALEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
