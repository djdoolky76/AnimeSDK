#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEAIGMHOHFH;

#define NGHEILFBPCH_PIMHJCOIGFJ_ODGPJDAJFKM_OFFSET UNITYSDK_OFFSET(0x137D0000)
#define NGHEILFBPCH_PIMHJCOIGFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x137CFFF0)

inline static constexpr unsigned int NGHEILFBPCH_PIMHJCOIGFJ_TypeDefinitionIndex = 47781;

class NGHEILFBPCH_PIMHJCOIGFJ : public ::System::Object
{
public:
	::IEAIGMHOHFH* MLPDDDKPAJL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_PIMHJCOIGFJ__CTOR_OFFSET))(this);
	}

	::System::Boolean ODGPJDAJFKM(::IEAIGMHOHFH* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IEAIGMHOHFH*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_PIMHJCOIGFJ_ODGPJDAJFKM_OFFSET))(this, CLNKAKKJGIA);
	}
};
