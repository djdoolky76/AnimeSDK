#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/NpcGiftPreference.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69F7620)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69F7640)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x69F7650)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE___C___CCTOR_B__33_1_OFFSET UNITYSDK_OFFSET(0x69F7680)
#define HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE___C___CCTOR_B__33_2_OFFSET UNITYSDK_OFFSET(0x69F7690)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemByNpcPreference___c_TypeDefinitionIndex = 32764;

	class FilterItemByNpcPreference___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByNpcPreference___c_TypeDefinitionIndex)->GetStaticField(0x18648, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE___C___CCTOR_B__33_0_OFFSET))(this);
		}

		::System::Int32 __cctor_b__33_1(::HYGProtoTool::NpcGiftPreference EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::HYGProtoTool::NpcGiftPreference))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE___C___CCTOR_B__33_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::HYGProtoTool::NpcGiftPreference __cctor_b__33_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::HYGProtoTool::NpcGiftPreference(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYNPCPREFERENCE___C___CCTOR_B__33_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
