#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOUVENIREXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7373060)
#define PROTO_SOUVENIREXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7373080)
#define PROTO_SOUVENIREXTENSION___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x7373090)

namespace Proto
{
	inline static constexpr unsigned int SouvenirExtension___c_TypeDefinitionIndex = 27328;

	class SouvenirExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SouvenirExtension___c_TypeDefinitionIndex)->GetStaticField(0x1DBB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOUVENIREXTENSION___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
