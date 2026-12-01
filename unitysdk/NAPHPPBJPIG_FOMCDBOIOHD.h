#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class HHBJGEKJOAM_GECDLCCBCCN;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define NAPHPPBJPIG_FOMCDBOIOHD_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x13E6CCF0)
#define NAPHPPBJPIG_FOMCDBOIOHD__CTOR_OFFSET UNITYSDK_OFFSET(0x13E6CCE0)

inline static constexpr unsigned int NAPHPPBJPIG_FOMCDBOIOHD_TypeDefinitionIndex = 90593;

class NAPHPPBJPIG_FOMCDBOIOHD : public ::System::Object
{
public:
	::Foundation::AssetPath HAOBBLFLLJE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPHPPBJPIG_FOMCDBOIOHD__CTOR_OFFSET))(this);
	}

	::HHBJGEKJOAM_GECDLCCBCCN* NDHKDAILFHP(::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* AEPLHKDEGHL)
	{
		return ((::HHBJGEKJOAM_GECDLCCBCCN*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + NAPHPPBJPIG_FOMCDBOIOHD_NDHKDAILFHP_OFFSET))(this, AEPLHKDEGHL);
	}
};
