#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_LOCKENTITYBYGALAXY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E77070)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E770B0)
#define HYGPROTOTOOL_LOCKENTITYBYGALAXY___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6E770C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int LockEntityByGalaxy___c_TypeDefinitionIndex = 34889;

	class LockEntityByGalaxy___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LockEntityByGalaxy___c_TypeDefinitionIndex)->GetStaticField(0x1B3F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_LOCKENTITYBYGALAXY___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
