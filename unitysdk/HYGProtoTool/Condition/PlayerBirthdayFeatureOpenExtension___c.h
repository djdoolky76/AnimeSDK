#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYFEATUREOPENEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAC469C0)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYFEATUREOPENEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAC46A00)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYFEATUREOPENEXTENSION___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0xAC46A10)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerBirthdayFeatureOpenExtension___c_TypeDefinitionIndex = 4611;

	class PlayerBirthdayFeatureOpenExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerBirthdayFeatureOpenExtension___c_TypeDefinitionIndex)->GetStaticField(0xB150, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYFEATUREOPENEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYFEATUREOPENEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYFEATUREOPENEXTENSION___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
