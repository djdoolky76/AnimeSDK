#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_ENTERSCENEFROMSTELLARSEAEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCC65170)
#define HYGPROTOTOOL_CONDITION_ENTERSCENEFROMSTELLARSEAEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCC65190)
#define HYGPROTOTOOL_CONDITION_ENTERSCENEFROMSTELLARSEAEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xCC651A0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int EnterSceneFromStellarSeaExtension___c_TypeDefinitionIndex = 15792;

	class EnterSceneFromStellarSeaExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EnterSceneFromStellarSeaExtension___c_TypeDefinitionIndex)->GetStaticField(0x100F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERSCENEFROMSTELLARSEAEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERSCENEFROMSTELLARSEAEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ENTERSCENEFROMSTELLARSEAEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
