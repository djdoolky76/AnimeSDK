#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REPORTENCOUNTERNPCREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81E7F50)
#define PROTO_REPORTENCOUNTERNPCREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81E7F90)
#define PROTO_REPORTENCOUNTERNPCREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x81E7FA0)

namespace Proto
{
	inline static constexpr unsigned int ReportEncounterNpcReq___c_TypeDefinitionIndex = 28214;

	class ReportEncounterNpcReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReportEncounterNpcReq___c_TypeDefinitionIndex)->GetStaticField(0x20C88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTENCOUNTERNPCREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
