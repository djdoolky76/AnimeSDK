#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole { class ScrollViewItemWidgetController; }
namespace System { class Object; }
template <typename T> class MKBIIMJHFPN_1;

#define BKNCFNJPJBD_AOBGCCENKCD_OFFSET UNITYSDK_OFFSET(0x16A8A970)
#define BKNCFNJPJBD_HMONIKAICJE_OFFSET UNITYSDK_OFFSET(0x16A8A540)
#define BKNCFNJPJBD__CTOR_OFFSET UNITYSDK_OFFSET(0x16A8AA10)

inline static constexpr unsigned int BKNCFNJPJBD_TypeDefinitionIndex = 43301;

class BKNCFNJPJBD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKNCFNJPJBD__CTOR_OFFSET))(this);
	}

	::MoleMole::ScrollViewItemWidgetController* HMONIKAICJE(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKNCFNJPJBD_HMONIKAICJE_OFFSET))(this, BIOCAHKFBAA);
	}

	::MKBIIMJHFPN_1<::System::Object*>* AOBGCCENKCD(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MKBIIMJHFPN_1<::System::Object*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKNCFNJPJBD_AOBGCCENKCD_OFFSET))(this, BIOCAHKFBAA);
	}
};
