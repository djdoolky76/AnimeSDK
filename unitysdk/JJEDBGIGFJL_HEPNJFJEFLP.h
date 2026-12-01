#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JJEDBGIGFJL;
namespace System { class Action; }

#define JJEDBGIGFJL_HEPNJFJEFLP_BOACCJCAGJG_OFFSET UNITYSDK_OFFSET(0x178812E0)
#define JJEDBGIGFJL_HEPNJFJEFLP__CTOR_OFFSET UNITYSDK_OFFSET(0x178812D0)

inline static constexpr unsigned int JJEDBGIGFJL_HEPNJFJEFLP_TypeDefinitionIndex = 87000;

class JJEDBGIGFJL_HEPNJFJEFLP : public ::System::Object
{
public:
	::JJEDBGIGFJL* FNBOEMNMCMG; // 0x10
	::System::Action* MFJDDAMMHLM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_HEPNJFJEFLP__CTOR_OFFSET))(this);
	}

	::System::Void BOACCJCAGJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_HEPNJFJEFLP_BOACCJCAGJG_OFFSET))(this);
	}
};
