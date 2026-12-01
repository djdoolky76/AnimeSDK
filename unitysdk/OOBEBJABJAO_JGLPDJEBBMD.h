#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OOBEBJABJAO_JGLPDJEBBMD_PKELOAIFDFJ_OFFSET UNITYSDK_OFFSET(0x1590B400)
#define OOBEBJABJAO_JGLPDJEBBMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1590B3F0)

inline static constexpr unsigned int OOBEBJABJAO_JGLPDJEBBMD_TypeDefinitionIndex = 78592;

class OOBEBJABJAO_JGLPDJEBBMD : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10
	::System::Action_1<::System::Single>* HMPCJHEOLNJ; // 0x18
	::System::Action_1<::System::String*>* JPHOHPOBAHE; // 0x20
	::System::Single GMDFPPPNGLF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOBEBJABJAO_JGLPDJEBBMD__CTOR_OFFSET))(this);
	}

	::System::Void PKELOAIFDFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOBEBJABJAO_JGLPDJEBBMD_PKELOAIFDFJ_OFFSET))(this);
	}
};
