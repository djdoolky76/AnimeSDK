#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MOKMBOMIKGK;

#define PNAFCNCKHGK_COMPARE_OFFSET UNITYSDK_OFFSET(0x14AA2690)
#define PNAFCNCKHGK__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA2760)

inline static constexpr unsigned int PNAFCNCKHGK_TypeDefinitionIndex = 92045;

class PNAFCNCKHGK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNAFCNCKHGK__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::MOKMBOMIKGK* BIEMAHMEEOM, ::MOKMBOMIKGK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::MOKMBOMIKGK*, ::MOKMBOMIKGK*))((::PBYTE)hIl2Cpp + PNAFCNCKHGK_COMPARE_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
