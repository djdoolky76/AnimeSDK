#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CREATEINSTANCESCENEANDAPPENDENTITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x623B5F0)
#define HYGPROTOTOOL_CREATEINSTANCESCENEANDAPPENDENTITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x623B630)
#define HYGPROTOTOOL_CREATEINSTANCESCENEANDAPPENDENTITY___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x623B640)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateInstanceSceneAndAppendEntity___c_TypeDefinitionIndex = 26129;

	class CreateInstanceSceneAndAppendEntity___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateInstanceSceneAndAppendEntity___c_TypeDefinitionIndex)->GetStaticField(0x10DB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENEANDAPPENDENTITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENEANDAPPENDENTITY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEINSTANCESCENEANDAPPENDENTITY___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
