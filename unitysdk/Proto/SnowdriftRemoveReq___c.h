#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SNOWDRIFTREMOVEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7146310)
#define PROTO_SNOWDRIFTREMOVEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7146350)
#define PROTO_SNOWDRIFTREMOVEREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7146360)

namespace Proto
{
	inline static constexpr unsigned int SnowdriftRemoveReq___c_TypeDefinitionIndex = 36041;

	class SnowdriftRemoveReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SnowdriftRemoveReq___c_TypeDefinitionIndex)->GetStaticField(0x1CB70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWDRIFTREMOVEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWDRIFTREMOVEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWDRIFTREMOVEREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
