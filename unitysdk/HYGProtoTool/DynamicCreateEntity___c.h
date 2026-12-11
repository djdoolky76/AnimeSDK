#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_DYNAMICCREATEENTITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82DDEF0)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82DDF30)
#define HYGPROTOTOOL_DYNAMICCREATEENTITY___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x82DDF40)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DynamicCreateEntity___c_TypeDefinitionIndex = 28751;

	class DynamicCreateEntity___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DynamicCreateEntity___c_TypeDefinitionIndex)->GetStaticField(0x21018, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYNAMICCREATEENTITY___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
