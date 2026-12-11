#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_CHECKREALWORLDTIME___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3E76D0)
#define HYGPROTOTOOL_CONDITION_CHECKREALWORLDTIME___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB3E76F0)
#define HYGPROTOTOOL_CONDITION_CHECKREALWORLDTIME___C___CCTOR_B__77_0_OFFSET UNITYSDK_OFFSET(0xB3E7700)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CheckRealWorldTime___c_TypeDefinitionIndex = 7434;

	class CheckRealWorldTime___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CheckRealWorldTime___c_TypeDefinitionIndex)->GetStaticField(0xC318, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKREALWORLDTIME___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKREALWORLDTIME___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__77_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKREALWORLDTIME___C___CCTOR_B__77_0_OFFSET))(this);
		}
	};
}
