#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoUITableScrollV2;
namespace System { class Action; }

#define LEDDHCGLIJI_BBDNOFFLPKL_GDPNEHIJMMJ_OFFSET UNITYSDK_OFFSET(0x1588CBF0)
#define LEDDHCGLIJI_BBDNOFFLPKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1588CBE0)

inline static constexpr unsigned int LEDDHCGLIJI_BBDNOFFLPKL_TypeDefinitionIndex = 82490;

class LEDDHCGLIJI_BBDNOFFLPKL : public ::System::Object
{
public:
	::System::Action* CJDPLBAFDFG; // 0x10
	::MonoUITableScrollV2* BCINJDBALDN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDDHCGLIJI_BBDNOFFLPKL__CTOR_OFFSET))(this);
	}

	::System::Void GDPNEHIJMMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEDDHCGLIJI_BBDNOFFLPKL_GDPNEHIJMMJ_OFFSET))(this);
	}
};
