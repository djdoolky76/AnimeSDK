#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73038E0)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7303920)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7303930)

namespace Proto
{
	inline static constexpr unsigned int PasserByDelRecvSignalRecordNotify___c_TypeDefinitionIndex = 27102;

	class PasserByDelRecvSignalRecordNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PasserByDelRecvSignalRecordNotify___c_TypeDefinitionIndex)->GetStaticField(0x1DA88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
