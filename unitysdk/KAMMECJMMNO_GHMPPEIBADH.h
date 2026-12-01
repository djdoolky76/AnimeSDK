#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GFFJFFCMDGN.h"

class KAMMECJMMNO;
class NAGPEJKKGOP;
namespace MoleMole { class ScrollViewItemWidgetController; }

#define KAMMECJMMNO_GHMPPEIBADH_BLIEACKMIKJ_OFFSET UNITYSDK_OFFSET(0x15B3E230)
#define KAMMECJMMNO_GHMPPEIBADH_BNGBGNKONHI_OFFSET UNITYSDK_OFFSET(0x15B3E1B0)
#define KAMMECJMMNO_GHMPPEIBADH__CTOR_OFFSET UNITYSDK_OFFSET(0x15B3D2B0)

inline static constexpr unsigned int KAMMECJMMNO_GHMPPEIBADH_TypeDefinitionIndex = 58942;

class KAMMECJMMNO_GHMPPEIBADH : public ::System::Object
{
public:
	::KAMMECJMMNO* FNBOEMNMCMG; // 0x10
	::NAGPEJKKGOP* KJPJPNFLDEF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMMECJMMNO_GHMPPEIBADH__CTOR_OFFSET))(this);
	}

	::MoleMole::ScrollViewItemWidgetController* BNGBGNKONHI(::GFFJFFCMDGN FIOJACKOECH)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::GFFJFFCMDGN))((::PBYTE)hIl2Cpp + KAMMECJMMNO_GHMPPEIBADH_BNGBGNKONHI_OFFSET))(this, FIOJACKOECH);
	}

	::MoleMole::ScrollViewItemWidgetController* BLIEACKMIKJ(::GFFJFFCMDGN FIOJACKOECH)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::GFFJFFCMDGN))((::PBYTE)hIl2Cpp + KAMMECJMMNO_GHMPPEIBADH_BLIEACKMIKJ_OFFSET))(this, FIOJACKOECH);
	}
};
