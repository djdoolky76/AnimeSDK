#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_CONTINUALLOGINCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCCD8340)
#define HYGPROTOTOOL_CONDITION_CONTINUALLOGINCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCCD8360)
#define HYGPROTOTOOL_CONDITION_CONTINUALLOGINCOUNTEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xCCD8370)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ContinualLoginCountExtension___c_TypeDefinitionIndex = 15995;

	class ContinualLoginCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ContinualLoginCountExtension___c_TypeDefinitionIndex)->GetStaticField(0x10168, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONTINUALLOGINCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONTINUALLOGINCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONTINUALLOGINCOUNTEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
