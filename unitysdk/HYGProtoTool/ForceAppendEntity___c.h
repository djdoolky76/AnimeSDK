#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FORCEAPPENDENTITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CD8960)
#define HYGPROTOTOOL_FORCEAPPENDENTITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD89A0)
#define HYGPROTOTOOL_FORCEAPPENDENTITY___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x7CD89B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ForceAppendEntity___c_TypeDefinitionIndex = 38689;

	class ForceAppendEntity___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ForceAppendEntity___c_TypeDefinitionIndex)->GetStaticField(0x1F130, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
