#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LCGFJICAKCI;
class NAIPDDPFBPD;
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UINewbiePopWindowController; }
namespace System { template <typename T> class Action_1; }

#define NAIPDDPFBPD_CMGFGACABNO_MINBIMDDNML_OFFSET UNITYSDK_OFFSET(0x140B79E0)
#define NAIPDDPFBPD_CMGFGACABNO__CTOR_OFFSET UNITYSDK_OFFSET(0x140B79B0)

inline static constexpr unsigned int NAIPDDPFBPD_CMGFGACABNO_TypeDefinitionIndex = 87655;

class NAIPDDPFBPD_CMGFGACABNO : public ::System::Object
{
public:
	::LCGFJICAKCI* POHFHBBEGPP; // 0x10
	::MoleMole::UIBaseController* MEFDFALCAME; // 0x18
	::System::Action_1<::MoleMole::UINewbiePopWindowController*>* EBCNIFKLNHL; // 0x20
	::NAIPDDPFBPD* FNBOEMNMCMG; // 0x28
	::System::UInt32 PEEIFJMFDGE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_CMGFGACABNO__CTOR_OFFSET))(this);
	}

	::System::Void MINBIMDDNML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_CMGFGACABNO_MINBIMDDNML_OFFSET))(this);
	}
};
