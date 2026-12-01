#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HPILMMPOKNH_BKADNFJLHGK_PKELOAIFDFJ_OFFSET UNITYSDK_OFFSET(0x116626B0)
#define HPILMMPOKNH_BKADNFJLHGK__CTOR_OFFSET UNITYSDK_OFFSET(0x116626A0)

inline static constexpr unsigned int HPILMMPOKNH_BKADNFJLHGK_TypeDefinitionIndex = 66238;

class HPILMMPOKNH_BKADNFJLHGK : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10
	::System::Action_1<::System::Single>* HMPCJHEOLNJ; // 0x18
	::System::Action_1<::System::String*>* JPHOHPOBAHE; // 0x20
	::System::Single GMDFPPPNGLF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPILMMPOKNH_BKADNFJLHGK__CTOR_OFFSET))(this);
	}

	::System::Void PKELOAIFDFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPILMMPOKNH_BKADNFJLHGK_PKELOAIFDFJ_OFFSET))(this);
	}
};
