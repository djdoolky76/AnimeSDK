#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_COMPARETIMESTAMPEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC87FA90)
#define HYGPROTOTOOL_CONDITION_COMPARETIMESTAMPEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC87FAB0)
#define HYGPROTOTOOL_CONDITION_COMPARETIMESTAMPEXTENSION___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0xC87FAC0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CompareTimestampExtension___c_TypeDefinitionIndex = 14622;

	class CompareTimestampExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CompareTimestampExtension___c_TypeDefinitionIndex)->GetStaticField(0xFB30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COMPARETIMESTAMPEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COMPARETIMESTAMPEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COMPARETIMESTAMPEXTENSION___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
