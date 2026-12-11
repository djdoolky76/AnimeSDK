#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FAILTASKINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB939E0)
#define PROTO_FAILTASKINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAB93A00)
#define PROTO_FAILTASKINFO___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0xAB93A10)

namespace Proto
{
	inline static constexpr unsigned int FailTaskInfo___c_TypeDefinitionIndex = 4362;

	class FailTaskInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FailTaskInfo___c_TypeDefinitionIndex)->GetStaticField(0xB070, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAILTASKINFO___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
