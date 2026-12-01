#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_HDHLBOEBCHM_BDJJFKIBMGN_OFFSET UNITYSDK_OFFSET(0x114CC4A0)
#define BGMLGNCIHOA_HDHLBOEBCHM__CTOR_OFFSET UNITYSDK_OFFSET(0x114CC490)

inline static constexpr unsigned int BGMLGNCIHOA_HDHLBOEBCHM_TypeDefinitionIndex = 79315;

class BGMLGNCIHOA_HDHLBOEBCHM : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_HDHLBOEBCHM__CTOR_OFFSET))(this);
	}

	::System::Void BDJJFKIBMGN(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_HDHLBOEBCHM_BDJJFKIBMGN_OFFSET))(this, FNBDDGINFIM);
	}
};
