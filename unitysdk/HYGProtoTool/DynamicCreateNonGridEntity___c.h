#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_DYNAMICCREATENONGRIDENTITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69E9110)
#define HYGPROTOTOOL_DYNAMICCREATENONGRIDENTITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69E9150)
#define HYGPROTOTOOL_DYNAMICCREATENONGRIDENTITY___C___CCTOR_B__57_0_OFFSET UNITYSDK_OFFSET(0x69E9160)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DynamicCreateNonGridEntity___c_TypeDefinitionIndex = 32722;

	class DynamicCreateNonGridEntity___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DynamicCreateNonGridEntity___c_TypeDefinitionIndex)->GetStaticField(0x18640, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATENONGRIDENTITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATENONGRIDENTITY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__57_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATENONGRIDENTITY___C___CCTOR_B__57_0_OFFSET))(this);
		}
	};
}
