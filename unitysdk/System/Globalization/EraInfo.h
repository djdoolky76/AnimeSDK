#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_GLOBALIZATION_ERAINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1425E720)
#define SYSTEM_GLOBALIZATION_ERAINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1425E6D0)

namespace System::Globalization
{
	inline static constexpr unsigned int EraInfo_TypeDefinitionIndex = 42519;

	class EraInfo : public ::System::Object
	{
	public:
		::System::String* eraName; // 0x10
		::System::String* abbrevEraName; // 0x18
		::System::String* englishEraName; // 0x20
		::System::Int32 minEraYear; // 0x28
		::System::Int32 yearOffset; // 0x2C
		::System::Int32 era; // 0x30
		::System::Int32 maxEraYear; // 0x34
		::System::Int64 ticks; // 0x38

		::System::Void _ctor(::System::Int32 B9B1975E22A5A3AA, ::System::Int32 BE51BE4F28EA373D, ::System::Int32 F21C6AFD445ACF9A, ::System::Int32 F5707B580188A0DE, ::System::Int32 E5B09D28EC1E89F4, ::System::Int32 BBBBF1801226DFD0, ::System::Int32 AACE1535470C6739)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_ERAINFO__CTOR_OFFSET))(this, B9B1975E22A5A3AA, BE51BE4F28EA373D, F21C6AFD445ACF9A, F5707B580188A0DE, E5B09D28EC1E89F4, BBBBF1801226DFD0, AACE1535470C6739);
		}

		::System::Void _ctor_1(::System::Int32 B9B1975E22A5A3AA, ::System::Int32 BE51BE4F28EA373D, ::System::Int32 F21C6AFD445ACF9A, ::System::Int32 F5707B580188A0DE, ::System::Int32 E5B09D28EC1E89F4, ::System::Int32 BBBBF1801226DFD0, ::System::Int32 AACE1535470C6739, ::System::String* B58F54E887092DD4, ::System::String* BDE6F914D1390EAE, ::System::String* FEACCAF567740AFB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_ERAINFO__CTOR_1_OFFSET))(this, B9B1975E22A5A3AA, BE51BE4F28EA373D, F21C6AFD445ACF9A, F5707B580188A0DE, E5B09D28EC1E89F4, BBBBF1801226DFD0, AACE1535470C6739, B58F54E887092DD4, BDE6F914D1390EAE, FEACCAF567740AFB);
		}
	};
}
