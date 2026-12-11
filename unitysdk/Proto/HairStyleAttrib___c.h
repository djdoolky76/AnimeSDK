#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HAIRSTYLEATTRIB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x714A830)
#define PROTO_HAIRSTYLEATTRIB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x714A850)
#define PROTO_HAIRSTYLEATTRIB___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x714A860)

namespace Proto
{
	inline static constexpr unsigned int HairStyleAttrib___c_TypeDefinitionIndex = 36057;

	class HairStyleAttrib___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HairStyleAttrib___c_TypeDefinitionIndex)->GetStaticField(0x1C9B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
