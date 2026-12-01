#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ADLACKJAPPI_GADIGCFLEPK;

#define ADLACKJAPPI_EEPGFACLIFM_AMCKFADMKBO_OFFSET UNITYSDK_OFFSET(0x14695F30)
#define ADLACKJAPPI_EEPGFACLIFM__CTOR_OFFSET UNITYSDK_OFFSET(0x14695F20)

inline static constexpr unsigned int ADLACKJAPPI_EEPGFACLIFM_TypeDefinitionIndex = 81243;

class ADLACKJAPPI_EEPGFACLIFM : public ::System::Object
{
public:
	::ADLACKJAPPI_GADIGCFLEPK* LDGNLJEMLJP; // 0x10
	::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLACKJAPPI_EEPGFACLIFM__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 AMCKFADMKBO()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLACKJAPPI_EEPGFACLIFM_AMCKFADMKBO_OFFSET))(this);
	}
};
