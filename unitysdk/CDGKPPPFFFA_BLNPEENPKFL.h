#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;

#define CDGKPPPFFFA_BLNPEENPKFL_KLDEHMBAOPJ_OFFSET UNITYSDK_OFFSET(0x15AAC890)
#define CDGKPPPFFFA_BLNPEENPKFL__CTOR_OFFSET UNITYSDK_OFFSET(0x15AAC880)

inline static constexpr unsigned int CDGKPPPFFFA_BLNPEENPKFL_TypeDefinitionIndex = 49024;

class CDGKPPPFFFA_BLNPEENPKFL : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::System::Int32 LJIIGAILOLM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_BLNPEENPKFL__CTOR_OFFSET))(this);
	}

	::System::Void KLDEHMBAOPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_BLNPEENPKFL_KLDEHMBAOPJ_OFFSET))(this);
	}
};
