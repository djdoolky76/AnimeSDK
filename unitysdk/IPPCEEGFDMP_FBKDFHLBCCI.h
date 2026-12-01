#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IPPCEEGFDMP_FBKDFHLBCCI_HIBKOOPJFPC_OFFSET UNITYSDK_OFFSET(0x16953220)
#define IPPCEEGFDMP_FBKDFHLBCCI__CTOR_OFFSET UNITYSDK_OFFSET(0x16953210)

inline static constexpr unsigned int IPPCEEGFDMP_FBKDFHLBCCI_TypeDefinitionIndex = 12302;

class IPPCEEGFDMP_FBKDFHLBCCI : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPPCEEGFDMP_FBKDFHLBCCI__CTOR_OFFSET))(this);
	}

	::System::Void HIBKOOPJFPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPPCEEGFDMP_FBKDFHLBCCI_HIBKOOPJFPC_OFFSET))(this);
	}
};
