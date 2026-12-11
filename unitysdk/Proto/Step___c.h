#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STEP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAEFAE90)
#define PROTO_STEP___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAEFAEB0)
#define PROTO_STEP___C___CCTOR_B__56_0_OFFSET UNITYSDK_OFFSET(0xAEFAEC0)

namespace Proto
{
	inline static constexpr unsigned int Step___c_TypeDefinitionIndex = 664;

	class Step___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Step___c_TypeDefinitionIndex)->GetStaticField(0xB798, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STEP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__56_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STEP___C___CCTOR_B__56_0_OFFSET))(this);
		}
	};
}
