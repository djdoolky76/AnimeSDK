#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class NCDEJCANMFE;
namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define LLLELMENIGP_FBNGMDLKLAE_CBBMCFOGAJM_OFFSET UNITYSDK_OFFSET(0x15F28080)
#define LLLELMENIGP_FBNGMDLKLAE_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x15F280F0)
#define LLLELMENIGP_FBNGMDLKLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x15F28070)

inline static constexpr unsigned int LLLELMENIGP_FBNGMDLKLAE_TypeDefinitionIndex = 91892;

class LLLELMENIGP_FBNGMDLKLAE : public ::System::Object
{
public:
	::Foundation::AssetPath HAOBBLFLLJE; // 0x10
	::System::Func_2<::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*, ::NCDEJCANMFE*>* DKNPACKFMGM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLELMENIGP_FBNGMDLKLAE__CTOR_OFFSET))(this);
	}

	::NCDEJCANMFE* CBBMCFOGAJM(::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* FHDBNLFOENE)
	{
		return ((::NCDEJCANMFE*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + LLLELMENIGP_FBNGMDLKLAE_CBBMCFOGAJM_OFFSET))(this, FHDBNLFOENE);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::NCDEJCANMFE*>* PGJJEIECLED()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::NCDEJCANMFE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLELMENIGP_FBNGMDLKLAE_PGJJEIECLED_OFFSET))(this);
	}
};
