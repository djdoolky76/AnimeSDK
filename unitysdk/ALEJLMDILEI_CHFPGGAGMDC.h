#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ALEJLMDILEI;
class IOMBLOPLJAF;
namespace MoleMole { class UIReportChatPopWindowController; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ALEJLMDILEI_CHFPGGAGMDC_BLCNKBCGGFF_OFFSET UNITYSDK_OFFSET(0x1D128300)
#define ALEJLMDILEI_CHFPGGAGMDC_IBAAJNDCDEK_OFFSET UNITYSDK_OFFSET(0x1D128200)
#define ALEJLMDILEI_CHFPGGAGMDC_JJIPILFBGJN_OFFSET UNITYSDK_OFFSET(0x1D127C90)
#define ALEJLMDILEI_CHFPGGAGMDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D127C80)

inline static constexpr unsigned int ALEJLMDILEI_CHFPGGAGMDC_TypeDefinitionIndex = 50665;

class ALEJLMDILEI_CHFPGGAGMDC : public ::System::Object
{
public:
	::MoleMole::UIReportChatPopWindowController* NOPBJPNLPGN; // 0x10
	::System::Action_1<::System::Int32>* GDOGEABLGGD; // 0x18
	::ALEJLMDILEI* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEJLMDILEI_CHFPGGAGMDC__CTOR_OFFSET))(this);
	}

	::System::Void JJIPILFBGJN(::System::Collections::Generic::IReadOnlyList_1<::IOMBLOPLJAF*>* LJMNGMOJOCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::IOMBLOPLJAF*>*))((::PBYTE)hIl2Cpp + ALEJLMDILEI_CHFPGGAGMDC_JJIPILFBGJN_OFFSET))(this, LJMNGMOJOCL);
	}

	::System::Void IBAAJNDCDEK(::System::Int32 ENGJNCNBLEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALEJLMDILEI_CHFPGGAGMDC_IBAAJNDCDEK_OFFSET))(this, ENGJNCNBLEJ);
	}

	::System::Void BLCNKBCGGFF(::System::Int32 ENGJNCNBLEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALEJLMDILEI_CHFPGGAGMDC_BLCNKBCGGFF_OFFSET))(this, ENGJNCNBLEJ);
	}
};
