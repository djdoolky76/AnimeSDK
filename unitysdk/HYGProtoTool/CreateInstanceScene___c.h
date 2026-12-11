#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CREATEINSTANCESCENE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8263070)
#define HYGPROTOTOOL_CREATEINSTANCESCENE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82630B0)
#define HYGPROTOTOOL_CREATEINSTANCESCENE___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x82630C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateInstanceScene___c_TypeDefinitionIndex = 28487;

	class CreateInstanceScene___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateInstanceScene___c_TypeDefinitionIndex)->GetStaticField(0x20DE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENE___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
