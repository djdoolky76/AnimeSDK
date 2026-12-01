#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MDDFHHIPJEC_BLCALHFFDJG_PKELOAIFDFJ_OFFSET UNITYSDK_OFFSET(0x159A5800)
#define MDDFHHIPJEC_BLCALHFFDJG__CTOR_OFFSET UNITYSDK_OFFSET(0x159A57F0)

inline static constexpr unsigned int MDDFHHIPJEC_BLCALHFFDJG_TypeDefinitionIndex = 94137;

class MDDFHHIPJEC_BLCALHFFDJG : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* JPHOHPOBAHE; // 0x10
	::System::Action_1<::System::Single>* HMPCJHEOLNJ; // 0x18
	::System::String* NEMKIJAJPDC; // 0x20
	::System::Single GMDFPPPNGLF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDFHHIPJEC_BLCALHFFDJG__CTOR_OFFSET))(this);
	}

	::System::Void PKELOAIFDFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDDFHHIPJEC_BLCALHFFDJG_PKELOAIFDFJ_OFFSET))(this);
	}
};
