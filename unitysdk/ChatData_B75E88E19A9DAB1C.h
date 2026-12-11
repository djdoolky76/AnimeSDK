#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ChatData;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }

#define CHATDATA_B75E88E19A9DAB1C_E31578D575AA2F72_OFFSET UNITYSDK_OFFSET(0xA188610)
#define CHATDATA_B75E88E19A9DAB1C_E53C74B3728A144F_OFFSET UNITYSDK_OFFSET(0xA188490)
#define CHATDATA_B75E88E19A9DAB1C__CTOR_OFFSET UNITYSDK_OFFSET(0xA1841E0)

inline static constexpr unsigned int ChatData_B75E88E19A9DAB1C_TypeDefinitionIndex = 24015;

class ChatData_B75E88E19A9DAB1C : public ::System::Object
{
public:
	::System::String* FD7D463909F66766; // 0x10
	::System::String* B7B1DD6A2D7BC6EC; // 0x18
	::System::Action_3<::System::Boolean, ::System::String*, ::System::UInt32>* FAFC3BDBE8F7FC79; // 0x20
	::System::Action_1<::System::Object*>* AC076349D84DE1D2; // 0x28
	::ChatData* BC616BB28EA26010; // 0x30
	::System::String* FF83ADF8264D02DB; // 0x38
	::System::String* A2844BA7B3ADC246; // 0x40
	::System::UInt32 F6CC6168FDE30619; // 0x48
	::System::Boolean E11A261BBA9F077C; // 0x4C
	::System::Boolean EF79395D89367DA9; // 0x4D
	::System::Byte _padding0[0x2];
	::System::Int64 FA961884B8536A76; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_B75E88E19A9DAB1C__CTOR_OFFSET))(this);
	}

	::System::Void E53C74B3728A144F(::System::String* EC4338F9440C64ED)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHATDATA_B75E88E19A9DAB1C_E53C74B3728A144F_OFFSET))(this, EC4338F9440C64ED);
	}

	::System::Void E31578D575AA2F72(::System::Boolean B384644E950B7E92, ::System::String* B89F2DC59A4B5757, ::System::UInt32 BE23954CA48BE763)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + CHATDATA_B75E88E19A9DAB1C_E31578D575AA2F72_OFFSET))(this, B384644E950B7E92, B89F2DC59A4B5757, BE23954CA48BE763);
	}
};
