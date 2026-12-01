#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ComicImgSplitScreenGroup; }
namespace UnityEngine::Timeline { class ImgSplitScreenGroupPlayableAsset; }

#define BBENKHCNIFM_EGCKBGIJIKC_OFFSET UNITYSDK_OFFSET(0x13848470)

inline static constexpr unsigned int BBENKHCNIFM_TypeDefinitionIndex = 63047;

class BBENKHCNIFM : public ::System::Object
{
public:
	static ::MoleMole::ComicImgSplitScreenGroup* EGCKBGIJIKC(::UnityEngine::Timeline::ImgSplitScreenGroupPlayableAsset* HBJOMBHDEDL)
	{
		return ((::MoleMole::ComicImgSplitScreenGroup*(*)(::UnityEngine::Timeline::ImgSplitScreenGroupPlayableAsset*))((::PBYTE)hIl2Cpp + BBENKHCNIFM_EGCKBGIJIKC_OFFSET))(HBJOMBHDEDL);
	}
};
