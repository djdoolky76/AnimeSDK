#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CREATEENTITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E8C680)
#define HYGPROTOTOOL_CREATEENTITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E8C6C0)
#define HYGPROTOTOOL_CREATEENTITY___C___CCTOR_B__69_0_OFFSET UNITYSDK_OFFSET(0x7E8C6D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateEntity___c_TypeDefinitionIndex = 27529;

	class CreateEntity___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateEntity___c_TypeDefinitionIndex)->GetStaticField(0x1FB00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__69_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY___C___CCTOR_B__69_0_OFFSET))(this);
		}
	};
}
