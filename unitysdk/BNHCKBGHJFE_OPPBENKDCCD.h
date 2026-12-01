#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GFFJFFCMDGN.h"

class BNHCKBGHJFE;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace System { template <typename T> class Action_1; }

#define BNHCKBGHJFE_OPPBENKDCCD_EIBPCNHKOGD_OFFSET UNITYSDK_OFFSET(0x14223460)
#define BNHCKBGHJFE_OPPBENKDCCD__CTOR_OFFSET UNITYSDK_OFFSET(0x14223450)

inline static constexpr unsigned int BNHCKBGHJFE_OPPBENKDCCD_TypeDefinitionIndex = 69593;

class BNHCKBGHJFE_OPPBENKDCCD : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* PNADDICAAGB; // 0x10
	::BNHCKBGHJFE* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHCKBGHJFE_OPPBENKDCCD__CTOR_OFFSET))(this);
	}

	::MoleMole::ScrollViewItemWidgetController* EIBPCNHKOGD(::GFFJFFCMDGN FIOJACKOECH)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::GFFJFFCMDGN))((::PBYTE)hIl2Cpp + BNHCKBGHJFE_OPPBENKDCCD_EIBPCNHKOGD_OFFSET))(this, FIOJACKOECH);
	}
};
