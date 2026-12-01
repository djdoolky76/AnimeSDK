#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DownloadFileInfo; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define BHHADOFNOEC_HJHLPJPBCEA_HEKNLIBCHMA_OFFSET UNITYSDK_OFFSET(0x126A92D0)
#define BHHADOFNOEC_HJHLPJPBCEA__CTOR_OFFSET UNITYSDK_OFFSET(0x126A92C0)

inline static constexpr unsigned int BHHADOFNOEC_HJHLPJPBCEA_TypeDefinitionIndex = 91833;

class BHHADOFNOEC_HJHLPJPBCEA : public ::System::Object
{
public:
	::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>* MGHBNKCHPFA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHADOFNOEC_HJHLPJPBCEA__CTOR_OFFSET))(this);
	}

	::System::Boolean HEKNLIBCHMA(::MoleMole::DownloadFileInfo* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::DownloadFileInfo*))((::PBYTE)hIl2Cpp + BHHADOFNOEC_HJHLPJPBCEA_HEKNLIBCHMA_OFFSET))(this, CLNKAKKJGIA);
	}
};
