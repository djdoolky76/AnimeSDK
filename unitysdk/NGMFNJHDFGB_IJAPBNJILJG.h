#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LEAALLLJLIG;
namespace MoleMole::Battle { class Entity; }

#define NGMFNJHDFGB_IJAPBNJILJG_BIDIGKNBHLO_OFFSET UNITYSDK_OFFSET(0x15214A70)
#define NGMFNJHDFGB_IJAPBNJILJG__CTOR_OFFSET UNITYSDK_OFFSET(0x15214A60)

inline static constexpr unsigned int NGMFNJHDFGB_IJAPBNJILJG_TypeDefinitionIndex = 59618;

class NGMFNJHDFGB_IJAPBNJILJG : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* HJPNCFKPEEF; // 0x10
	::LEAALLLJLIG* HCOBANBHGNG; // 0x18
	::MoleMole::Battle::Entity* GBHIOJNDKEM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_IJAPBNJILJG__CTOR_OFFSET))(this);
	}

	::System::Void BIDIGKNBHLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_IJAPBNJILJG_BIDIGKNBHLO_OFFSET))(this);
	}
};
