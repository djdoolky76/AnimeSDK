#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLCCPDNCIDF.h"
#include "unitysdk/ADPGLGAGJBN.h"

class MFMJJPPCBLI;
class NCADIOKJGCI;

#define MMCOELJBFKH_KFJAEHEJOFK_OFFSET UNITYSDK_OFFSET(0x1E779760)
#define MMCOELJBFKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1E779750)

inline static constexpr unsigned int MMCOELJBFKH_TypeDefinitionIndex = 12257;

class MMCOELJBFKH : public ::OLCCPDNCIDF
{
public:
	::Il2CppArray<::NCADIOKJGCI*>* BLBCOEAAGLA; // 0x58

	::System::Void _ctor(::ADPGLGAGJBN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ADPGLGAGJBN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MMCOELJBFKH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::Il2CppArray<::NCADIOKJGCI*>* KFJAEHEJOFK()
	{
		return ((::Il2CppArray<::NCADIOKJGCI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMCOELJBFKH_KFJAEHEJOFK_OFFSET))(this);
	}
};
