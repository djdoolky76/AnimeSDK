#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
class JIKECHFNKFL_PFADCDBACPC;
namespace System { class String; }
namespace UnityEngine::UI::Extension { class ITabButtonGroup; }

#define JIKECHFNKFL_GDEIDJHHLPC_BJGAHLCKKGJ_OFFSET UNITYSDK_OFFSET(0x18EFCDE0)
#define JIKECHFNKFL_GDEIDJHHLPC_GFNFMACKOBA_OFFSET UNITYSDK_OFFSET(0x18EFCC30)
#define JIKECHFNKFL_GDEIDJHHLPC_NAMKAPMFGKD_OFFSET UNITYSDK_OFFSET(0x18EFCE50)
#define JIKECHFNKFL_GDEIDJHHLPC_PGDCDGNHMJH_OFFSET UNITYSDK_OFFSET(0x18EFCBC0)
#define JIKECHFNKFL_GDEIDJHHLPC__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFCBB0)

inline static constexpr unsigned int JIKECHFNKFL_GDEIDJHHLPC_TypeDefinitionIndex = 57431;

class JIKECHFNKFL_GDEIDJHHLPC : public ::System::Object
{
public:
	::JIKECHFNKFL_PFADCDBACPC* FKJKLFMLNDC; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_GDEIDJHHLPC__CTOR_OFFSET))(this);
	}

	::System::String* PGDCDGNHMJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_GDEIDJHHLPC_PGDCDGNHMJH_OFFSET))(this);
	}

	::System::Void GFNFMACKOBA(::UnityEngine::UI::Extension::ITabButtonGroup* GOPGFMPGLAA, ::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::ITabButtonGroup*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIKECHFNKFL_GDEIDJHHLPC_GFNFMACKOBA_OFFSET))(this, GOPGFMPGLAA, ONFHHJELJBN);
	}

	::JCLOKDEPJPI* BJGAHLCKKGJ()
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_GDEIDJHHLPC_BJGAHLCKKGJ_OFFSET))(this);
	}

	::System::Boolean NAMKAPMFGKD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_GDEIDJHHLPC_NAMKAPMFGKD_OFFSET))(this);
	}
};
