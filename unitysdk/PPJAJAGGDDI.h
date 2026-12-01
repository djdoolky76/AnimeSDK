#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPJAJAGGDDI_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1F96E4D0)
#define PPJAJAGGDDI_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1F96E880)
#define PPJAJAGGDDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F96E810)

inline static constexpr unsigned int PPJAJAGGDDI_TypeDefinitionIndex = 39617;

class PPJAJAGGDDI : public ::LNPHFPJPOHO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LGNIBFDCPEA; // 0x90
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* LBIHHPNOCCP; // 0x98
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* IFLEIIMEFEJ; // 0xA0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* NPPGFOODGDE; // 0xA8
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* HDCGKMGOCOL; // 0xB0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* APDDPOKINME; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPJAJAGGDDI__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPJAJAGGDDI_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPJAJAGGDDI_DMCMALDCCNL_OFFSET))(this);
	}
};
