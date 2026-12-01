#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::ViewObject { class ViewObjectManager; }

#define ENIDGAPGBJO_OHPCCCPENJF_ILIJGPJCFGC_OFFSET UNITYSDK_OFFSET(0x19A4D920)
#define ENIDGAPGBJO_OHPCCCPENJF__CTOR_OFFSET UNITYSDK_OFFSET(0x19A4D910)

inline static constexpr unsigned int ENIDGAPGBJO_OHPCCCPENJF_TypeDefinitionIndex = 52303;

class ENIDGAPGBJO_OHPCCCPENJF : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectManager* KJCAAKONJEP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIDGAPGBJO_OHPCCCPENJF__CTOR_OFFSET))(this);
	}

	::System::Boolean ILIJGPJCFGC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIDGAPGBJO_OHPCCCPENJF_ILIJGPJCFGC_OFFSET))(this);
	}
};
