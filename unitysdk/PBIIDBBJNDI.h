#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole { class ScrollViewItemWidgetController; }
namespace System { class Object; }
template <typename T> class MKBIIMJHFPN_1;

#define PBIIDBBJNDI_AOBGCCENKCD_OFFSET UNITYSDK_OFFSET(0x1B8AE120)
#define PBIIDBBJNDI_HMONIKAICJE_OFFSET UNITYSDK_OFFSET(0x1B8ADC00)
#define PBIIDBBJNDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8AE270)

inline static constexpr unsigned int PBIIDBBJNDI_TypeDefinitionIndex = 85065;

class PBIIDBBJNDI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIIDBBJNDI__CTOR_OFFSET))(this);
	}

	::MoleMole::ScrollViewItemWidgetController* HMONIKAICJE(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBIIDBBJNDI_HMONIKAICJE_OFFSET))(this, BIOCAHKFBAA);
	}

	::MKBIIMJHFPN_1<::System::Object*>* AOBGCCENKCD(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MKBIIMJHFPN_1<::System::Object*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBIIDBBJNDI_AOBGCCENKCD_OFFSET))(this, BIOCAHKFBAA);
	}
};
