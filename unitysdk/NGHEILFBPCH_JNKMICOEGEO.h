#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NGHEILFBPCH_JNKMICOEGEO_LOGCHPLMNGH_OFFSET UNITYSDK_OFFSET(0x14EB05A0)
#define NGHEILFBPCH_JNKMICOEGEO__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB0590)

inline static constexpr unsigned int NGHEILFBPCH_JNKMICOEGEO_TypeDefinitionIndex = 47789;

class NGHEILFBPCH_JNKMICOEGEO : public ::System::Object
{
public:
	::System::String* JKCPBPLHCBD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JNKMICOEGEO__CTOR_OFFSET))(this);
	}

	::System::Void LOGCHPLMNGH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_JNKMICOEGEO_LOGCHPLMNGH_OFFSET))(this);
	}
};
