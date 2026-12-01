#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

#define HLCCKDONKLK_GADJBNEOFEI_MDNJLMMOHND_OFFSET UNITYSDK_OFFSET(0x18A02CA0)
#define HLCCKDONKLK_GADJBNEOFEI__CTOR_OFFSET UNITYSDK_OFFSET(0x18A02C90)

inline static constexpr unsigned int HLCCKDONKLK_GADJBNEOFEI_TypeDefinitionIndex = 70336;

class HLCCKDONKLK_GADJBNEOFEI : public ::System::Object
{
public:
	::System::Int32 BIOCAHKFBAA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GADJBNEOFEI__CTOR_OFFSET))(this);
	}

	::System::Boolean MDNJLMMOHND(::System::Collections::Generic::KeyValuePair_2<::MoleMole::Vector2Int, ::System::Int32> LDJPOHFEHGB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::MoleMole::Vector2Int, ::System::Int32>))((::PBYTE)hIl2Cpp + HLCCKDONKLK_GADJBNEOFEI_MDNJLMMOHND_OFFSET))(this, LDJPOHFEHGB);
	}
};
