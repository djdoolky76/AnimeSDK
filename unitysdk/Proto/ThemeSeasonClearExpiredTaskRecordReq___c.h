#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E36DB0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E36DF0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x6E36E00)

namespace Proto
{
	inline static constexpr unsigned int ThemeSeasonClearExpiredTaskRecordReq___c_TypeDefinitionIndex = 34764;

	class ThemeSeasonClearExpiredTaskRecordReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonClearExpiredTaskRecordReq___c_TypeDefinitionIndex)->GetStaticField(0x1B318, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
