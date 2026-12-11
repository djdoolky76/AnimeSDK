#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LUCAHEARTQUERYLOCATIONREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68543A0)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68543E0)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x68543F0)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartQueryLocationReq___c_TypeDefinitionIndex = 31736;

	class LucaHeartQueryLocationReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartQueryLocationReq___c_TypeDefinitionIndex)->GetStaticField(0x17558, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
