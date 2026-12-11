#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6C3040)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC6C3060)
#define HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xC6C3070)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CountNpcSpecialInteractionExtension___c_TypeDefinitionIndex = 13812;

	class CountNpcSpecialInteractionExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CountNpcSpecialInteractionExtension___c_TypeDefinitionIndex)->GetStaticField(0xF720, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTNPCSPECIALINTERACTIONEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
