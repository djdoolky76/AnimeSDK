#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
namespace System { class String; }

#define NPMOKJINNDE__CTOR_OFFSET UNITYSDK_OFFSET(0x108CE280)

inline static constexpr unsigned int NPMOKJINNDE_TypeDefinitionIndex = 81355;

class NPMOKJINNDE : public ::System::Object
{
public:
	::JCLOKDEPJPI* AOFDOEONGFL; // 0x10
	::System::String* IPFOHEBAIAI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMOKJINNDE__CTOR_OFFSET))(this);
	}
};
