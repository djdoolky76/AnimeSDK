#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPJGIPPACGH;

#define NPJGIPPACGH_CBGKKPMCJPK_EELPANILJPP_OFFSET UNITYSDK_OFFSET(0x1501C020)
#define NPJGIPPACGH_CBGKKPMCJPK_EHGIICJMILK_OFFSET UNITYSDK_OFFSET(0x1501C030)
#define NPJGIPPACGH_CBGKKPMCJPK_IBFMIDIAKPH_OFFSET UNITYSDK_OFFSET(0x1501C060)
#define NPJGIPPACGH_CBGKKPMCJPK_LKABHIOLPLN_OFFSET UNITYSDK_OFFSET(0x1501C090)
#define NPJGIPPACGH_CBGKKPMCJPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1501C010)

inline static constexpr unsigned int NPJGIPPACGH_CBGKKPMCJPK_TypeDefinitionIndex = 64523;

class NPJGIPPACGH_CBGKKPMCJPK : public ::System::Object
{
public:
	::NPJGIPPACGH* FNBOEMNMCMG; // 0x10
	::System::Boolean CAEMKIABLEJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJGIPPACGH_CBGKKPMCJPK__CTOR_OFFSET))(this);
	}

	::System::Boolean EELPANILJPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJGIPPACGH_CBGKKPMCJPK_EELPANILJPP_OFFSET))(this);
	}

	::System::Void EHGIICJMILK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJGIPPACGH_CBGKKPMCJPK_EHGIICJMILK_OFFSET))(this);
	}

	::System::Boolean IBFMIDIAKPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJGIPPACGH_CBGKKPMCJPK_IBFMIDIAKPH_OFFSET))(this);
	}

	::System::Void LKABHIOLPLN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJGIPPACGH_CBGKKPMCJPK_LKABHIOLPLN_OFFSET))(this);
	}
};
