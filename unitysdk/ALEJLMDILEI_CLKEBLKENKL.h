#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define ALEJLMDILEI_CLKEBLKENKL_CANCNFGOHDB_OFFSET UNITYSDK_OFFSET(0x1D128410)
#define ALEJLMDILEI_CLKEBLKENKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D128400)

inline static constexpr unsigned int ALEJLMDILEI_CLKEBLKENKL_TypeDefinitionIndex = 50666;

class ALEJLMDILEI_CLKEBLKENKL : public ::System::Object
{
public:
	::System::Action* KDIGOLHHNFB; // 0x10
	::System::Boolean FCLBGIMJKFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEJLMDILEI_CLKEBLKENKL__CTOR_OFFSET))(this);
	}

	::System::Void CANCNFGOHDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEJLMDILEI_CLKEBLKENKL_CANCNFGOHDB_OFFSET))(this);
	}
};
