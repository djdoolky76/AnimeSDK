#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OGPCDOIJLPO_LJPBHFFPCBE_PKELOAIFDFJ_OFFSET UNITYSDK_OFFSET(0x18A879E0)
#define OGPCDOIJLPO_LJPBHFFPCBE__CTOR_OFFSET UNITYSDK_OFFSET(0x18A879D0)

inline static constexpr unsigned int OGPCDOIJLPO_LJPBHFFPCBE_TypeDefinitionIndex = 70719;

class OGPCDOIJLPO_LJPBHFFPCBE : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10
	::System::Action_1<::System::Single>* HMPCJHEOLNJ; // 0x18
	::System::Action_1<::System::String*>* JPHOHPOBAHE; // 0x20
	::System::Single GMDFPPPNGLF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPCDOIJLPO_LJPBHFFPCBE__CTOR_OFFSET))(this);
	}

	::System::Void PKELOAIFDFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPCDOIJLPO_LJPBHFFPCBE_PKELOAIFDFJ_OFFSET))(this);
	}
};
