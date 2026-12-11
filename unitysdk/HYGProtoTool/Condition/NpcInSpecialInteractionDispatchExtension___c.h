#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_NPCINSPECIALINTERACTIONDISPATCHEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x89053A0)
#define HYGPROTOTOOL_CONDITION_NPCINSPECIALINTERACTIONDISPATCHEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x89053C0)
#define HYGPROTOTOOL_CONDITION_NPCINSPECIALINTERACTIONDISPATCHEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x89053D0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcInSpecialInteractionDispatchExtension___c_TypeDefinitionIndex = 19705;

	class NpcInSpecialInteractionDispatchExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcInSpecialInteractionDispatchExtension___c_TypeDefinitionIndex)->GetStaticField(0x6C48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINSPECIALINTERACTIONDISPATCHEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINSPECIALINTERACTIONDISPATCHEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINSPECIALINTERACTIONDISPATCHEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
