#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

#define HLCCKDONKLK_PLALNGDPMBP_EHJGBGEBBHD_OFFSET UNITYSDK_OFFSET(0x1165ACC0)
#define HLCCKDONKLK_PLALNGDPMBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1165ACB0)

inline static constexpr unsigned int HLCCKDONKLK_PLALNGDPMBP_TypeDefinitionIndex = 70335;

class HLCCKDONKLK_PLALNGDPMBP : public ::System::Object
{
public:
	::System::Int32 BIOCAHKFBAA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PLALNGDPMBP__CTOR_OFFSET))(this);
	}

	::System::Boolean EHJGBGEBBHD(::System::Collections::Generic::KeyValuePair_2<::MoleMole::Vector2Int, ::System::Int32> OKBKENHEPGI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::MoleMole::Vector2Int, ::System::Int32>))((::PBYTE)hIl2Cpp + HLCCKDONKLK_PLALNGDPMBP_EHJGBGEBBHD_OFFSET))(this, OKBKENHEPGI);
	}
};
