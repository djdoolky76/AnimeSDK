#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FEGGIBDGMBD_OMFCDKJNFDI_PKELOAIFDFJ_OFFSET UNITYSDK_OFFSET(0x1774C2B0)
#define FEGGIBDGMBD_OMFCDKJNFDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1774C2A0)

inline static constexpr unsigned int FEGGIBDGMBD_OMFCDKJNFDI_TypeDefinitionIndex = 66967;

class FEGGIBDGMBD_OMFCDKJNFDI : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HMPCJHEOLNJ; // 0x10
	::System::Action_1<::System::String*>* JPHOHPOBAHE; // 0x18
	::System::String* NEMKIJAJPDC; // 0x20
	::System::Single GMDFPPPNGLF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGGIBDGMBD_OMFCDKJNFDI__CTOR_OFFSET))(this);
	}

	::System::Void PKELOAIFDFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEGGIBDGMBD_OMFCDKJNFDI_PKELOAIFDFJ_OFFSET))(this);
	}
};
