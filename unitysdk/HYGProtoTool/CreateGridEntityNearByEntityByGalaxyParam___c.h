#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXYPARAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x737DAC0)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXYPARAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x737DB00)
#define HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXYPARAM___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x737DB10)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateGridEntityNearByEntityByGalaxyParam___c_TypeDefinitionIndex = 37042;

	class CreateGridEntityNearByEntityByGalaxyParam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateGridEntityNearByEntityByGalaxyParam___c_TypeDefinitionIndex)->GetStaticField(0x1DCC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXYPARAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXYPARAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEGRIDENTITYNEARBYENTITYBYGALAXYPARAM___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
