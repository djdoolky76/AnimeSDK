#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class KPEJGDLFFGH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define JGOGBOALPCK_FBLJKFFOOEC_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x1627AF50)
#define JGOGBOALPCK_FBLJKFFOOEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1627AF40)

inline static constexpr unsigned int JGOGBOALPCK_FBLJKFFOOEC_TypeDefinitionIndex = 53239;

class JGOGBOALPCK_FBLJKFFOOEC : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* HLJOEEBFNAO; // 0x10
	::Il2CppArray<::Foundation::AssetPath>* KKGDPAAECHC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGOGBOALPCK_FBLJKFFOOEC__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::KPEJGDLFFGH*>* NDHKDAILFHP(::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* JKLIPIBHLEE)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::KPEJGDLFFGH*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + JGOGBOALPCK_FBLJKFFOOEC_NDHKDAILFHP_OFFSET))(this, JKLIPIBHLEE);
	}
};
