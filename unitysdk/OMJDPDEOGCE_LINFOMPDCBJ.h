#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MGMBFOIDCPI.h"

class OMJDPDEOGCE;
namespace MoleMole { class ScrollViewItemWidgetController; }

#define OMJDPDEOGCE_LINFOMPDCBJ_FDENCEGPHAH_OFFSET UNITYSDK_OFFSET(0x17B467F0)
#define OMJDPDEOGCE_LINFOMPDCBJ_HOGFGANIGOA_OFFSET UNITYSDK_OFFSET(0x17B46700)
#define OMJDPDEOGCE_LINFOMPDCBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17B466F0)

inline static constexpr unsigned int OMJDPDEOGCE_LINFOMPDCBJ_TypeDefinitionIndex = 40593;

class OMJDPDEOGCE_LINFOMPDCBJ : public ::System::Object
{
public:
	::OMJDPDEOGCE* FNBOEMNMCMG; // 0x10
	::System::Int32 OBJKBCHDNNO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_LINFOMPDCBJ__CTOR_OFFSET))(this);
	}

	::MGMBFOIDCPI HOGFGANIGOA(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MGMBFOIDCPI(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_LINFOMPDCBJ_HOGFGANIGOA_OFFSET))(this, BIOCAHKFBAA);
	}

	::MoleMole::ScrollViewItemWidgetController* FDENCEGPHAH(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_LINFOMPDCBJ_FDENCEGPHAH_OFFSET))(this, BIOCAHKFBAA);
	}
};
