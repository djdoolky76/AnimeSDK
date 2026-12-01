#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AALBLLBEMKP;
class CMCHGKJMHBP;
namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AALBLLBEMKP_FOKJJKHPJDI_CFBMGEDHCOL_OFFSET UNITYSDK_OFFSET(0x18D75450)
#define AALBLLBEMKP_FOKJJKHPJDI_IGFFNMOCGJM_OFFSET UNITYSDK_OFFSET(0x18D75720)
#define AALBLLBEMKP_FOKJJKHPJDI__CTOR_OFFSET UNITYSDK_OFFSET(0x18D75440)

inline static constexpr unsigned int AALBLLBEMKP_FOKJJKHPJDI_TypeDefinitionIndex = 89902;

class AALBLLBEMKP_FOKJJKHPJDI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::CMCHGKJMHBP*>* HANKNNBDJDO; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* DEKPCHNCMAB; // 0x18
	::MoleMole::UIGeneralTipsPopWindowController* PJPOHOBFCMH; // 0x20
	::AALBLLBEMKP* FNBOEMNMCMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_FOKJJKHPJDI__CTOR_OFFSET))(this);
	}

	::System::Void CFBMGEDHCOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_FOKJJKHPJDI_CFBMGEDHCOL_OFFSET))(this);
	}

	::System::Void IGFFNMOCGJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_FOKJJKHPJDI_IGFFNMOCGJM_OFFSET))(this);
	}
};
