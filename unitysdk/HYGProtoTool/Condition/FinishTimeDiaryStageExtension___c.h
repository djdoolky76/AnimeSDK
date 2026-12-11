#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_FINISHTIMEDIARYSTAGEEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6261B0)
#define HYGPROTOTOOL_CONDITION_FINISHTIMEDIARYSTAGEEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC6261D0)
#define HYGPROTOTOOL_CONDITION_FINISHTIMEDIARYSTAGEEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xC6261E0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int FinishTimeDiaryStageExtension___c_TypeDefinitionIndex = 13524;

	class FinishTimeDiaryStageExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FinishTimeDiaryStageExtension___c_TypeDefinitionIndex)->GetStaticField(0xF678, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTIMEDIARYSTAGEEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTIMEDIARYSTAGEEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHTIMEDIARYSTAGEEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
