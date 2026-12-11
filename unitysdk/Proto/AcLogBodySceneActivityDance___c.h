#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACLOGBODYSCENEACTIVITYDANCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64EEA70)
#define PROTO_ACLOGBODYSCENEACTIVITYDANCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64EEAB0)
#define PROTO_ACLOGBODYSCENEACTIVITYDANCE___C___CCTOR_B__77_0_OFFSET UNITYSDK_OFFSET(0x64EEAC0)

namespace Proto
{
	inline static constexpr unsigned int AcLogBodySceneActivityDance___c_TypeDefinitionIndex = 29939;

	class AcLogBodySceneActivityDance___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AcLogBodySceneActivityDance___c_TypeDefinitionIndex)->GetStaticField(0x14DB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACLOGBODYSCENEACTIVITYDANCE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACLOGBODYSCENEACTIVITYDANCE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__77_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACLOGBODYSCENEACTIVITYDANCE___C___CCTOR_B__77_0_OFFSET))(this);
		}
	};
}
