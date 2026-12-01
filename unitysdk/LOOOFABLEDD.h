#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/MoleMole/Config/WeatherType.h"
#include "unitysdk/System/Object.h"

class LPJNGAJJMOC;
namespace FlowCanvas { template <typename T> class ValueInput_1; }
namespace FlowCanvas::Nodes { class FlowControlNode; }
namespace System { class String; }

#define LOOOFABLEDD_EDFGHCDDDHC_OFFSET UNITYSDK_OFFSET(0x15F3AC90)
#define LOOOFABLEDD_IFIEKNFDHBC_OFFSET UNITYSDK_OFFSET(0x15F3A840)
#define LOOOFABLEDD_LKBNDAKKONG_OFFSET UNITYSDK_OFFSET(0x15F3A570)
#define LOOOFABLEDD_OPBIBIKCAGB_OFFSET UNITYSDK_OFFSET(0x15F3A6A0)
#define LOOOFABLEDD_PANNONKACPM_OFFSET UNITYSDK_OFFSET(0x15F3ACE0)
#define LOOOFABLEDD__CTOR_OFFSET UNITYSDK_OFFSET(0x15F3A560)

inline static constexpr unsigned int LOOOFABLEDD_TypeDefinitionIndex = 57875;

class LOOOFABLEDD : public ::System::Object
{
public:
	::FlowCanvas::ValueInput_1<::System::Boolean>* HCBPJKKEPOG; // 0x10
	::FlowCanvas::ValueInput_1<::System::String*>* GKKMACHFECD; // 0x18
	::FlowCanvas::ValueInput_1<::System::String*>* GNKIAJBOEIB; // 0x20
	::FlowCanvas::ValueInput_1<::System::Int32>* JCDIHFNBOEN; // 0x28
	::FlowCanvas::ValueInput_1<::System::String*>* NPNMAOKIBDG; // 0x30
	::FlowCanvas::ValueInput_1<::MoleMole::Config::WeatherType>* CLEABIKCGNP; // 0x38
	::FlowCanvas::ValueInput_1<::MoleMole::Config::TimePeriodType>* AJMDKFONBPH; // 0x40
	::System::Boolean CCMAOLIBCCB; // 0x48
	::System::Byte _padding0[0x3];
	::System::Int32 LCOEHEMBHNP; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOOFABLEDD__CTOR_OFFSET))(this);
	}

	::System::Void LKBNDAKKONG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOOFABLEDD_LKBNDAKKONG_OFFSET))(this);
	}

	::System::Void OPBIBIKCAGB(::LPJNGAJJMOC* FAKOBNJCFFK)
	{
		return ((::System::Void(*)(::PVOID, ::LPJNGAJJMOC*))((::PBYTE)hIl2Cpp + LOOOFABLEDD_OPBIBIKCAGB_OFFSET))(this, FAKOBNJCFFK);
	}

	::System::Void IFIEKNFDHBC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOOFABLEDD_IFIEKNFDHBC_OFFSET))(this);
	}

	::System::Void EDFGHCDDDHC(::FlowCanvas::Nodes::FlowControlNode* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::FlowCanvas::Nodes::FlowControlNode*))((::PBYTE)hIl2Cpp + LOOOFABLEDD_EDFGHCDDDHC_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void PANNONKACPM(::FlowCanvas::Nodes::FlowControlNode* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::FlowCanvas::Nodes::FlowControlNode*))((::PBYTE)hIl2Cpp + LOOOFABLEDD_PANNONKACPM_OFFSET))(this, HJONGEBNAHE);
	}
};
