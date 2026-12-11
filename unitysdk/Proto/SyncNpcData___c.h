#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SYNCNPCDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A757E0)
#define PROTO_SYNCNPCDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A75800)
#define PROTO_SYNCNPCDATA___C___CCTOR_B__89_0_OFFSET UNITYSDK_OFFSET(0x6A75810)

namespace Proto
{
	inline static constexpr unsigned int SyncNpcData___c_TypeDefinitionIndex = 33090;

	class SyncNpcData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcData___c_TypeDefinitionIndex)->GetStaticField(0x18F60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__89_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCDATA___C___CCTOR_B__89_0_OFFSET))(this);
		}
	};
}
