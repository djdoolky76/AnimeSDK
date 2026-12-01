#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIControllerContextBase; }
template <typename T> class PGMHFOFPNIN_1;

#define EACIJAPFHJN_BMEIBPODDLE_OFFSET UNITYSDK_OFFSET(0x1965FCA0)
#define EACIJAPFHJN_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x1965FC30)
#define EACIJAPFHJN_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1965F950)
#define EACIJAPFHJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1965FBE0)

inline static constexpr unsigned int EACIJAPFHJN_TypeDefinitionIndex = 81476;

class EACIJAPFHJN : public ::DPIOKDHLOJJ
{
public:
	::PGMHFOFPNIN_1<::MoleMole::UIControllerContextBase*>* CKBOMHMGDEE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EACIJAPFHJN__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + EACIJAPFHJN_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::Foundation::AssetPath PNHCFOHDKDE()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + EACIJAPFHJN_PNHCFOHDKDE_OFFSET))(this);
	}

	::Foundation::AssetPath BMEIBPODDLE()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + EACIJAPFHJN_BMEIBPODDLE_OFFSET))(this);
	}
};
