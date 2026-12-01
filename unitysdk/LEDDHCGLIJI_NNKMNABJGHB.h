#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoUITableScrollV2;
namespace System { class Action; }

#define LEDDHCGLIJI_NNKMNABJGHB_CEJKAEJCEIJ_OFFSET UNITYSDK_OFFSET(0x1A715740)
#define LEDDHCGLIJI_NNKMNABJGHB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A715730)

inline static constexpr unsigned int LEDDHCGLIJI_NNKMNABJGHB_TypeDefinitionIndex = 82491;

class LEDDHCGLIJI_NNKMNABJGHB : public ::System::Object
{
public:
	::System::Action* CJDPLBAFDFG; // 0x10
	::MonoUITableScrollV2* BCINJDBALDN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDDHCGLIJI_NNKMNABJGHB__CTOR_OFFSET))(this);
	}

	::System::Void CEJKAEJCEIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDDHCGLIJI_NNKMNABJGHB_CEJKAEJCEIJ_OFFSET))(this);
	}
};
