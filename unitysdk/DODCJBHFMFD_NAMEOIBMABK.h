#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define DODCJBHFMFD_NAMEOIBMABK_HIBKOOPJFPC_OFFSET UNITYSDK_OFFSET(0x1861BCB0)
#define DODCJBHFMFD_NAMEOIBMABK__CTOR_OFFSET UNITYSDK_OFFSET(0x1861BCA0)

inline static constexpr unsigned int DODCJBHFMFD_NAMEOIBMABK_TypeDefinitionIndex = 16148;

class DODCJBHFMFD_NAMEOIBMABK : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DODCJBHFMFD_NAMEOIBMABK__CTOR_OFFSET))(this);
	}

	::System::Void HIBKOOPJFPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DODCJBHFMFD_NAMEOIBMABK_HIBKOOPJFPC_OFFSET))(this);
	}
};
