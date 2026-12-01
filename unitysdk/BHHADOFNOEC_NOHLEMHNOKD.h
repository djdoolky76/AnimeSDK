#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DownloadFileInfo; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BHHADOFNOEC_NOHLEMHNOKD_AKOFNMGLLMM_OFFSET UNITYSDK_OFFSET(0x153E1A20)
#define BHHADOFNOEC_NOHLEMHNOKD_IIDDPKOIDCK_OFFSET UNITYSDK_OFFSET(0x153E1AC0)
#define BHHADOFNOEC_NOHLEMHNOKD__CTOR_OFFSET UNITYSDK_OFFSET(0x153E1A10)

inline static constexpr unsigned int BHHADOFNOEC_NOHLEMHNOKD_TypeDefinitionIndex = 91828;

class BHHADOFNOEC_NOHLEMHNOKD : public ::System::Object
{
public:
	::System::Func_2<::PMLKMDCLHPG, ::System::Boolean>* DKNPACKFMGM; // 0x10
	::System::Collections::Generic::HashSet_1<::PMLKMDCLHPG>* EFEPKIIOLJF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHADOFNOEC_NOHLEMHNOKD__CTOR_OFFSET))(this);
	}

	::System::Boolean AKOFNMGLLMM(::MoleMole::DownloadFileInfo* ONGMLOFCNAH)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::DownloadFileInfo*))((::PBYTE)hIl2Cpp + BHHADOFNOEC_NOHLEMHNOKD_AKOFNMGLLMM_OFFSET))(this, ONGMLOFCNAH);
	}

	::System::Boolean IIDDPKOIDCK(::PMLKMDCLHPG GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::PMLKMDCLHPG))((::PBYTE)hIl2Cpp + BHHADOFNOEC_NOHLEMHNOKD_IIDDPKOIDCK_OFFSET))(this, GDNBCIDDGGF);
	}
};
