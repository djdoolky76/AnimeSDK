#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class NIJDFFDKEHK;

#define MOLEMOLE_UIPUSHFACECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A045B60)

namespace MoleMole
{
	inline static constexpr unsigned int UIPushFaceContext_TypeDefinitionIndex = 71383;

	class UIPushFaceContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::NIJDFFDKEHK* pushFaceHandler; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPUSHFACECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
