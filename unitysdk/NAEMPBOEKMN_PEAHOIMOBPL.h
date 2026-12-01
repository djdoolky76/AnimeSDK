#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

class NAEMPBOEKMN;
namespace System { class Action; }

#define NAEMPBOEKMN_PEAHOIMOBPL_CBHGAKBEFMB_OFFSET UNITYSDK_OFFSET(0x193BE8C0)
#define NAEMPBOEKMN_PEAHOIMOBPL__CTOR_OFFSET UNITYSDK_OFFSET(0x193BE8B0)

inline static constexpr unsigned int NAEMPBOEKMN_PEAHOIMOBPL_TypeDefinitionIndex = 40802;

class NAEMPBOEKMN_PEAHOIMOBPL : public ::System::Object
{
public:
	::NAEMPBOEKMN* FNBOEMNMCMG; // 0x10
	::System::Action* EEGJLNBJNBI; // 0x18
	::Foundation::Coroutine::CoroutineHandle GLOKBHBFPLB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_PEAHOIMOBPL__CTOR_OFFSET))(this);
	}

	::System::Void CBHGAKBEFMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAEMPBOEKMN_PEAHOIMOBPL_CBHGAKBEFMB_OFFSET))(this);
	}
};
