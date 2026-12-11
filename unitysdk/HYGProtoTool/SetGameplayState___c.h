#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SETGAMEPLAYSTATE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67005F0)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6700630)
#define HYGPROTOTOOL_SETGAMEPLAYSTATE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6700640)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetGameplayState___c_TypeDefinitionIndex = 31199;

	class SetGameplayState___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetGameplayState___c_TypeDefinitionIndex)->GetStaticField(0x16508, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETGAMEPLAYSTATE___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
