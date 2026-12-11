#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATENPCACQUISITIONDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x682CFD0)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x682D010)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x682D020)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcAcquisitionDataNotify___c_TypeDefinitionIndex = 26751;

	class UpdateNpcAcquisitionDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcAcquisitionDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x17278, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
