#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_PLAYPERFORMANCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62359C0)
#define HYGPROTOTOOL_PLAYPERFORMANCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6235A00)
#define HYGPROTOTOOL_PLAYPERFORMANCE___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6235A10)

namespace HYGProtoTool
{
	inline static constexpr unsigned int PlayPerformance___c_TypeDefinitionIndex = 26116;

	class PlayPerformance___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayPerformance___c_TypeDefinitionIndex)->GetStaticField(0x11038, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PLAYPERFORMANCE___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
