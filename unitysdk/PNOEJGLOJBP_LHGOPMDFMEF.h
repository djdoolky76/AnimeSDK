#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/PNOEJGLOJBP_GHABFNMFNEB.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIComicPageContext; }
namespace MoleMole { class UIComicPageController; }
namespace System { class Action; }
namespace System { class String; }

#define PNOEJGLOJBP_LHGOPMDFMEF_IJDIDGKBNDK_OFFSET UNITYSDK_OFFSET(0x153BB8B0)
#define PNOEJGLOJBP_LHGOPMDFMEF__CTOR_OFFSET UNITYSDK_OFFSET(0x153BB810)

inline static constexpr unsigned int PNOEJGLOJBP_LHGOPMDFMEF_TypeDefinitionIndex = 94763;

class PNOEJGLOJBP_LHGOPMDFMEF : public ::System::Object
{
public:
	::MoleMole::UIComicPageContext* JMKEOHDPAIE; // 0x10
	::System::Action* BOENHEHLNDD; // 0x18
	::Foundation::AssetRequestHandle PHPAFEBELHA; // 0x20
	::System::Action* OECOBGADEMM; // 0x40
	::System::String* NOEDKICCHOA; // 0x48
	::MoleMole::UIComicPageController* JGOGKJBFAFA; // 0x50
	::System::Action* HMPGOLLGJPK; // 0x58
	::System::Int64 BDHOPJHGHKN; // 0x60
	::System::Boolean JCFEJGJGBMP; // 0x68
	::PNOEJGLOJBP_GHABFNMFNEB KNIDMAMDODK; // 0x69
	::System::Int32 CPIFJJMGHDM; // 0x6C

	::System::Void _ctor(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNOEJGLOJBP_LHGOPMDFMEF__CTOR_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void IJDIDGKBNDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNOEJGLOJBP_LHGOPMDFMEF_IJDIDGKBNDK_OFFSET))(this);
	}
};
