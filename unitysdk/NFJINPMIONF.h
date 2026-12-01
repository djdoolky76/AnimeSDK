#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define NFJINPMIONF_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x137CC220)
#define NFJINPMIONF_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x137CC190)
#define NFJINPMIONF_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x137CC030)
#define NFJINPMIONF__CTOR_OFFSET UNITYSDK_OFFSET(0x137CC130)

inline static constexpr unsigned int NFJINPMIONF_TypeDefinitionIndex = 61570;

class NFJINPMIONF : public ::FADAFPJNODO
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* EOGHHKKPFJH; // 0x10
	::System::UInt32 GDNLNMHIPEA; // 0x18
	::System::UInt32 MAIHFMOONFM; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJINPMIONF__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJINPMIONF_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFJINPMIONF_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::NFJINPMIONF* FMPEKGHEDAM()
	{
		return ((::NFJINPMIONF*(*)())((::PBYTE)hIl2Cpp + NFJINPMIONF_FMPEKGHEDAM_OFFSET))();
	}
};
