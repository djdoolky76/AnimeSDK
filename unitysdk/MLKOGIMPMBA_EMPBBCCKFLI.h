#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace MoleMole { class ComicImgStyleConfig; }

#define MLKOGIMPMBA_EMPBBCCKFLI_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x132EBB70)
#define MLKOGIMPMBA_EMPBBCCKFLI__CTOR_OFFSET UNITYSDK_OFFSET(0x132EBB60)

inline static constexpr unsigned int MLKOGIMPMBA_EMPBBCCKFLI_TypeDefinitionIndex = 77156;

class MLKOGIMPMBA_EMPBBCCKFLI : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKOGIMPMBA_EMPBBCCKFLI__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::ComicImgStyleConfig*>* NDHKDAILFHP()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::ComicImgStyleConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKOGIMPMBA_EMPBBCCKFLI_NDHKDAILFHP_OFFSET))(this);
	}
};
