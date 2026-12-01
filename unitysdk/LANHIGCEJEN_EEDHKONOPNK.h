#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LANHIGCEJEN_EEDHKONOPNK_IIGNAODIPDD_OFFSET UNITYSDK_OFFSET(0x1A7064B0)
#define LANHIGCEJEN_EEDHKONOPNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7064A0)

inline static constexpr unsigned int LANHIGCEJEN_EEDHKONOPNK_TypeDefinitionIndex = 54216;

class LANHIGCEJEN_EEDHKONOPNK : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_EEDHKONOPNK__CTOR_OFFSET))(this);
	}

	::System::Void IIGNAODIPDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_EEDHKONOPNK_IIGNAODIPDD_OFFSET))(this);
	}
};
