#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }

#define NINHKDODCBA_IKEFJAAKIKK_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x12A20E40)
#define NINHKDODCBA_IKEFJAAKIKK__CTOR_OFFSET UNITYSDK_OFFSET(0x12A20E30)

inline static constexpr unsigned int NINHKDODCBA_IKEFJAAKIKK_TypeDefinitionIndex = 45654;

class NINHKDODCBA_IKEFJAAKIKK : public ::System::Object
{
public:
	::Foundation::AssetPath HAOBBLFLLJE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NINHKDODCBA_IKEFJAAKIKK__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* NDHKDAILFHP(::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>* AEPLHKDEGHL)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextAsset*>*))((::PBYTE)hIl2Cpp + NINHKDODCBA_IKEFJAAKIKK_NDHKDAILFHP_OFFSET))(this, AEPLHKDEGHL);
	}
};
