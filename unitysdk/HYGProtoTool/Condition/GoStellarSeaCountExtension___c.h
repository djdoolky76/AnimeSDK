#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_GOSTELLARSEACOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA902050)
#define HYGPROTOTOOL_CONDITION_GOSTELLARSEACOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA902070)
#define HYGPROTOTOOL_CONDITION_GOSTELLARSEACOUNTEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xA902080)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int GoStellarSeaCountExtension___c_TypeDefinitionIndex = 3563;

	class GoStellarSeaCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GoStellarSeaCountExtension___c_TypeDefinitionIndex)->GetStaticField(0xAAB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GOSTELLARSEACOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GOSTELLARSEACOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_GOSTELLARSEACOUNTEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
