#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CREATEINSTANCESCENEANDAPPENDENTITYBYGALAXY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7431810)
#define HYGPROTOTOOL_CREATEINSTANCESCENEANDAPPENDENTITYBYGALAXY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7431850)
#define HYGPROTOTOOL_CREATEINSTANCESCENEANDAPPENDENTITYBYGALAXY___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x7431860)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateInstanceSceneAndAppendEntityByGalaxy___c_TypeDefinitionIndex = 37410;

	class CreateInstanceSceneAndAppendEntityByGalaxy___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateInstanceSceneAndAppendEntityByGalaxy___c_TypeDefinitionIndex)->GetStaticField(0x1DF98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENEANDAPPENDENTITYBYGALAXY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENEANDAPPENDENTITYBYGALAXY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENEANDAPPENDENTITYBYGALAXY___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
