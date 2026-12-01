#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MKGNOPFLKBP;
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_FCADGDMENBD_GBKEAFDGOFC_OFFSET UNITYSDK_OFFSET(0x18C207B0)
#define HKLGMDKJBJG_FCADGDMENBD__CTOR_OFFSET UNITYSDK_OFFSET(0x18C207A0)

inline static constexpr unsigned int HKLGMDKJBJG_FCADGDMENBD_TypeDefinitionIndex = 90809;

class HKLGMDKJBJG_FCADGDMENBD : public ::System::Object
{
public:
	::System::Action_1<::MKGNOPFLKBP*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_FCADGDMENBD__CTOR_OFFSET))(this);
	}

	::System::Void GBKEAFDGOFC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_FCADGDMENBD_GBKEAFDGOFC_OFFSET))(this, CEJDBPLDPBK);
	}
};
