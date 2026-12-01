#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class PHEPHPJLMDF_GCMFLAJJKGL;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define PHEPHPJLMDF_NBGBKLLPIAB_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x13118DE0)
#define PHEPHPJLMDF_NBGBKLLPIAB__CTOR_OFFSET UNITYSDK_OFFSET(0x13118DD0)

inline static constexpr unsigned int PHEPHPJLMDF_NBGBKLLPIAB_TypeDefinitionIndex = 62738;

class PHEPHPJLMDF_NBGBKLLPIAB : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* KKGDPAAECHC; // 0x10
	::Il2CppArray<::Foundation::AssetPath>* HLJOEEBFNAO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEPHPJLMDF_NBGBKLLPIAB__CTOR_OFFSET))(this);
	}

	::PHEPHPJLMDF_GCMFLAJJKGL* NDHKDAILFHP(::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* JKLIPIBHLEE)
	{
		return ((::PHEPHPJLMDF_GCMFLAJJKGL*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + PHEPHPJLMDF_NBGBKLLPIAB_NDHKDAILFHP_OFFSET))(this, JKLIPIBHLEE);
	}
};
