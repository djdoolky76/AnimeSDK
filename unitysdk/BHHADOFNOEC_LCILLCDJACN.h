#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DownloadFileInfo; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define BHHADOFNOEC_LCILLCDJACN_FNBBKEGAMHF_OFFSET UNITYSDK_OFFSET(0x1833E1E0)
#define BHHADOFNOEC_LCILLCDJACN__CTOR_OFFSET UNITYSDK_OFFSET(0x1833E1D0)

inline static constexpr unsigned int BHHADOFNOEC_LCILLCDJACN_TypeDefinitionIndex = 91834;

class BHHADOFNOEC_LCILLCDJACN : public ::System::Object
{
public:
	::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>* MGHBNKCHPFA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHADOFNOEC_LCILLCDJACN__CTOR_OFFSET))(this);
	}

	::System::Boolean FNBBKEGAMHF(::MoleMole::DownloadFileInfo* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::DownloadFileInfo*))((::PBYTE)hIl2Cpp + BHHADOFNOEC_LCILLCDJACN_FNBBKEGAMHF_OFFSET))(this, CLNKAKKJGIA);
	}
};
