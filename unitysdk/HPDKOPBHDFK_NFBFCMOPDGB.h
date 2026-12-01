#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HPDKOPBHDFK;
namespace MoleMole { class IVideoPlayer; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define HPDKOPBHDFK_NFBFCMOPDGB_EHDLIANDIIF_OFFSET UNITYSDK_OFFSET(0x15C10690)
#define HPDKOPBHDFK_NFBFCMOPDGB_KDOAFAFDFIF_OFFSET UNITYSDK_OFFSET(0x15C10790)
#define HPDKOPBHDFK_NFBFCMOPDGB_NANPIPOJLPI_OFFSET UNITYSDK_OFFSET(0x15C10700)
#define HPDKOPBHDFK_NFBFCMOPDGB__CTOR_OFFSET UNITYSDK_OFFSET(0x15C10680)

inline static constexpr unsigned int HPDKOPBHDFK_NFBFCMOPDGB_TypeDefinitionIndex = 62348;

class HPDKOPBHDFK_NFBFCMOPDGB : public ::System::Object
{
public:
	::HPDKOPBHDFK* FNBOEMNMCMG; // 0x10
	::System::Action_1<::MoleMole::IVideoPlayer*>* GDOAFFGNDBI; // 0x18
	::System::Action* ODICOAMIMDA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_NFBFCMOPDGB__CTOR_OFFSET))(this);
	}

	::System::Void EHDLIANDIIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_NFBFCMOPDGB_EHDLIANDIIF_OFFSET))(this);
	}

	::System::Void NANPIPOJLPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_NFBFCMOPDGB_NANPIPOJLPI_OFFSET))(this);
	}

	::System::Void KDOAFAFDFIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPDKOPBHDFK_NFBFCMOPDGB_KDOAFAFDFIF_OFFSET))(this);
	}
};
