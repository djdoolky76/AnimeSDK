#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REPORTTARGETLITTLEPLANET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62A8710)
#define PROTO_REPORTTARGETLITTLEPLANET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62A8750)
#define PROTO_REPORTTARGETLITTLEPLANET___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x62A8760)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetLittlePlanet___c_TypeDefinitionIndex = 26366;

	class ReportTargetLittlePlanet___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetLittlePlanet___c_TypeDefinitionIndex)->GetStaticField(0x12210, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLITTLEPLANET___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
