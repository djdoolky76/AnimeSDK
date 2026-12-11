#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_DESTROYCINEMATICSCENE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D63540)
#define HYGPROTOTOOL_DESTROYCINEMATICSCENE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D63580)
#define HYGPROTOTOOL_DESTROYCINEMATICSCENE___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7D63590)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DestroyCinematicScene___c_TypeDefinitionIndex = 39030;

	class DestroyCinematicScene___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DestroyCinematicScene___c_TypeDefinitionIndex)->GetStaticField(0x1F4E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DESTROYCINEMATICSCENE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DESTROYCINEMATICSCENE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DESTROYCINEMATICSCENE___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
