#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6858590)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68585D0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x68585E0)

namespace Proto
{
	inline static constexpr unsigned int ThemeSeasonClearExpiredTaskRecordRsp___c_TypeDefinitionIndex = 31758;

	class ThemeSeasonClearExpiredTaskRecordRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonClearExpiredTaskRecordRsp___c_TypeDefinitionIndex)->GetStaticField(0x178C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
