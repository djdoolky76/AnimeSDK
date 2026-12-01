#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NNOJMMLMFFK;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CGFCPHAEKCD_FLDDPHCPKNM_OFFSET UNITYSDK_OFFSET(0x1800C020)
#define CGFCPHAEKCD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1800BD80)
#define CGFCPHAEKCD_MMOJIGOLLAL_OFFSET UNITYSDK_OFFSET(0x1800B780)
#define CGFCPHAEKCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1800C010)

inline static constexpr unsigned int CGFCPHAEKCD_TypeDefinitionIndex = 88510;

class CGFCPHAEKCD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::NNOJMMLMFFK*>* AEIPFFEHMPI; // 0x10
	::MoleMole::Battle::Entity* GBBJIHHIPKP; // 0x18
	::System::Boolean EPEJPLANNOG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFCPHAEKCD__CTOR_OFFSET))(this);
	}

	::System::Void MMOJIGOLLAL(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean BLAMKJJHION)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + CGFCPHAEKCD_MMOJIGOLLAL_OFFSET))(this, GKLLGGAELNG, BLAMKJJHION);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFCPHAEKCD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void FLDDPHCPKNM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFCPHAEKCD_FLDDPHCPKNM_OFFSET))(this);
	}
};
