#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIGrandMarcelAdventurePageContext_RoomType.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;

#define NGHEILFBPCH_CPEKIEGAEMI_ANNDJGLOHOD_OFFSET UNITYSDK_OFFSET(0x12A1E280)
#define NGHEILFBPCH_CPEKIEGAEMI__CTOR_OFFSET UNITYSDK_OFFSET(0x12A1E270)

inline static constexpr unsigned int NGHEILFBPCH_CPEKIEGAEMI_TypeDefinitionIndex = 47790;

class NGHEILFBPCH_CPEKIEGAEMI : public ::System::Object
{
public:
	::MoleMole::UIGrandMarcelAdventurePageContext_RoomType OJCPAJCHDEG; // 0x10
	::System::UInt32 CGCNECKLAHH; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_CPEKIEGAEMI__CTOR_OFFSET))(this);
	}

	::System::Void ANNDJGLOHOD(::CAJPOMFEFDH* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_CPEKIEGAEMI_ANNDJGLOHOD_OFFSET))(this, CCPFNEJPEPE);
	}
};
