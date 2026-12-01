#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class HHBJGEKJOAM_LMNAIKCKMMA;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define DJAHKKALBDK_AEJJHABEOMB_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x19A1D780)
#define DJAHKKALBDK_AEJJHABEOMB__CTOR_OFFSET UNITYSDK_OFFSET(0x19A1D770)

inline static constexpr unsigned int DJAHKKALBDK_AEJJHABEOMB_TypeDefinitionIndex = 42376;

class DJAHKKALBDK_AEJJHABEOMB : public ::System::Object
{
public:
	::Foundation::AssetPath HAOBBLFLLJE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAHKKALBDK_AEJJHABEOMB__CTOR_OFFSET))(this);
	}

	::HHBJGEKJOAM_LMNAIKCKMMA* NDHKDAILFHP(::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* AEPLHKDEGHL)
	{
		return ((::HHBJGEKJOAM_LMNAIKCKMMA*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + DJAHKKALBDK_AEJJHABEOMB_NDHKDAILFHP_OFFSET))(this, AEPLHKDEGHL);
	}
};
