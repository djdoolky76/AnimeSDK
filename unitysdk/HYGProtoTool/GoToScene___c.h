#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_GOTOSCENE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A51530)
#define HYGPROTOTOOL_GOTOSCENE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A51570)
#define HYGPROTOTOOL_GOTOSCENE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6A51580)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GoToScene___c_TypeDefinitionIndex = 33003;

	class GoToScene___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GoToScene___c_TypeDefinitionIndex)->GetStaticField(0x18B58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
