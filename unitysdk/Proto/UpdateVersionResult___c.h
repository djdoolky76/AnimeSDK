#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEVERSIONRESULT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CE37F0)
#define PROTO_UPDATEVERSIONRESULT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CE3830)
#define PROTO_UPDATEVERSIONRESULT___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6CE3840)

namespace Proto
{
	inline static constexpr unsigned int UpdateVersionResult___c_TypeDefinitionIndex = 34250;

	class UpdateVersionResult___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateVersionResult___c_TypeDefinitionIndex)->GetStaticField(0x1A568, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
