#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define HLCCKDONKLK_KMMLAEMJKOG_OLIPDFIKIAA_OFFSET UNITYSDK_OFFSET(0x1C711390)
#define HLCCKDONKLK_KMMLAEMJKOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C711380)

inline static constexpr unsigned int HLCCKDONKLK_KMMLAEMJKOG_TypeDefinitionIndex = 70343;

class HLCCKDONKLK_KMMLAEMJKOG : public ::System::Object
{
public:
	::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::MoleMole::Vector2Int, ::System::Int32>, ::System::Boolean>* KDIGOLHHNFB; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_KMMLAEMJKOG__CTOR_OFFSET))(this);
	}

	::System::Boolean OLIPDFIKIAA(::System::Collections::Generic::KeyValuePair_2<::MoleMole::Vector2Int, ::System::Int32> LDJPOHFEHGB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::MoleMole::Vector2Int, ::System::Int32>))((::PBYTE)hIl2Cpp + HLCCKDONKLK_KMMLAEMJKOG_OLIPDFIKIAA_OFFSET))(this, LDJPOHFEHGB);
	}
};
