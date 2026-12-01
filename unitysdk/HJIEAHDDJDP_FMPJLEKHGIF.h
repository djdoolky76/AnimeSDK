#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HJIEAHDDJDP_FMPJLEKHGIF_PKELOAIFDFJ_OFFSET UNITYSDK_OFFSET(0x18C1B700)
#define HJIEAHDDJDP_FMPJLEKHGIF__CTOR_OFFSET UNITYSDK_OFFSET(0x18C1B6F0)

inline static constexpr unsigned int HJIEAHDDJDP_FMPJLEKHGIF_TypeDefinitionIndex = 91194;

class HJIEAHDDJDP_FMPJLEKHGIF : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HMPCJHEOLNJ; // 0x10
	::System::String* NEMKIJAJPDC; // 0x18
	::System::Action_1<::System::String*>* JPHOHPOBAHE; // 0x20
	::System::Single GMDFPPPNGLF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIEAHDDJDP_FMPJLEKHGIF__CTOR_OFFSET))(this);
	}

	::System::Void PKELOAIFDFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIEAHDDJDP_FMPJLEKHGIF_PKELOAIFDFJ_OFFSET))(this);
	}
};
