#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class BFIDCOBINMN_KLCNIJKECOJ;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define BFIDCOBINMN_BMKLAHIJCDE_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x12694B10)
#define BFIDCOBINMN_BMKLAHIJCDE__CTOR_OFFSET UNITYSDK_OFFSET(0x12694B00)

inline static constexpr unsigned int BFIDCOBINMN_BMKLAHIJCDE_TypeDefinitionIndex = 69519;

class BFIDCOBINMN_BMKLAHIJCDE : public ::System::Object
{
public:
	::Foundation::AssetPath HAOBBLFLLJE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDCOBINMN_BMKLAHIJCDE__CTOR_OFFSET))(this);
	}

	::BFIDCOBINMN_KLCNIJKECOJ* NDHKDAILFHP(::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* FHDBNLFOENE)
	{
		return ((::BFIDCOBINMN_KLCNIJKECOJ*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + BFIDCOBINMN_BMKLAHIJCDE_NDHKDAILFHP_OFFSET))(this, FHDBNLFOENE);
	}
};
