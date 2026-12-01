#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class LKEAENMAAPN;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define AGNHMEIJHJG_PDPDEMKLNFE_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x15170910)
#define AGNHMEIJHJG_PDPDEMKLNFE__CTOR_OFFSET UNITYSDK_OFFSET(0x15170900)

inline static constexpr unsigned int AGNHMEIJHJG_PDPDEMKLNFE_TypeDefinitionIndex = 81941;

class AGNHMEIJHJG_PDPDEMKLNFE : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* KKGDPAAECHC; // 0x10
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNHMEIJHJG_PDPDEMKLNFE__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKEAENMAAPN*>* NDHKDAILFHP(::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* FHDBNLFOENE)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKEAENMAAPN*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + AGNHMEIJHJG_PDPDEMKLNFE_NDHKDAILFHP_OFFSET))(this, FHDBNLFOENE);
	}
};
