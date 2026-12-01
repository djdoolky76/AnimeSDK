#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class GBIAJLIKMGP;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define OLAHANPDBCE_ANLMNMIAKCH_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x14A16C80)
#define OLAHANPDBCE_ANLMNMIAKCH__CTOR_OFFSET UNITYSDK_OFFSET(0x14A16C70)

inline static constexpr unsigned int OLAHANPDBCE_ANLMNMIAKCH_TypeDefinitionIndex = 77129;

class OLAHANPDBCE_ANLMNMIAKCH : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x10
	::Il2CppArray<::Foundation::AssetPath>* KKGDPAAECHC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAHANPDBCE_ANLMNMIAKCH__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>* NDHKDAILFHP(::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* FHDBNLFOENE)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + OLAHANPDBCE_ANLMNMIAKCH_NDHKDAILFHP_OFFSET))(this, FHDBNLFOENE);
	}
};
