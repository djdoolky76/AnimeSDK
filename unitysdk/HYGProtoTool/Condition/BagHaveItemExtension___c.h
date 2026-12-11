#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xBFF0DE0)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xBFF0E00)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0xBFF0E10)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION___C___CCTOR_B__45_1_OFFSET UNITYSDK_OFFSET(0xBFF0E40)
#define HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION___C___CCTOR_B__45_2_OFFSET UNITYSDK_OFFSET(0xBFF0E50)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int BagHaveItemExtension___c_TypeDefinitionIndex = 1295;

	class BagHaveItemExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BagHaveItemExtension___c_TypeDefinitionIndex)->GetStaticField(0xD428, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION___C___CCTOR_B__45_0_OFFSET))(this);
		}

		::System::Int32 __cctor_b__45_1(::Proto::BackPackType EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION___C___CCTOR_B__45_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::Proto::BackPackType __cctor_b__45_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::Proto::BackPackType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGHAVEITEMEXTENSION___C___CCTOR_B__45_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
