#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REGIONINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74FAEC0)
#define PROTO_REGIONINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74FAEE0)
#define PROTO_REGIONINFO___C___CCTOR_B__117_0_OFFSET UNITYSDK_OFFSET(0x74FAEF0)

namespace Proto
{
	inline static constexpr unsigned int RegionInfo___c_TypeDefinitionIndex = 37867;

	class RegionInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RegionInfo___c_TypeDefinitionIndex)->GetStaticField(0x1E788, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REGIONINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__117_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONINFO___C___CCTOR_B__117_0_OFFSET))(this);
		}
	};
}
