#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_NPCTRACKERSPECIALINTERACTQTECOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD442E00)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERSPECIALINTERACTQTECOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD442E20)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERSPECIALINTERACTQTECOUNTEXTENSION___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0xD442E30)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcTrackerSpecialInteractQteCountExtension___c_TypeDefinitionIndex = 18501;

	class NpcTrackerSpecialInteractQteCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerSpecialInteractQteCountExtension___c_TypeDefinitionIndex)->GetStaticField(0x10C28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERSPECIALINTERACTQTECOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERSPECIALINTERACTQTECOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERSPECIALINTERACTQTECOUNTEXTENSION___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
