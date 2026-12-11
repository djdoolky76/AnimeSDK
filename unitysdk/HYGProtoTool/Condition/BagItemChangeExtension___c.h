#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAF72740)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAF72760)
#define HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION___C___CCTOR_B__69_0_OFFSET UNITYSDK_OFFSET(0xAF72770)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int BagItemChangeExtension___c_TypeDefinitionIndex = 5621;

	class BagItemChangeExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BagItemChangeExtension___c_TypeDefinitionIndex)->GetStaticField(0xB808, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__69_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGITEMCHANGEEXTENSION___C___CCTOR_B__69_0_OFFSET))(this);
		}
	};
}
