#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCLBFFNHPDB_KMDANIHAEGC.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AreaIDTag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MoleMole/Vector2Int.h"

#define CCLBFFNHPDB_EOMCGJJMLPC_OFFSET UNITYSDK_OFFSET(0x18366930)
#define CCLBFFNHPDB__CTOR_OFFSET UNITYSDK_OFFSET(0x18366920)

inline static constexpr unsigned int CCLBFFNHPDB_TypeDefinitionIndex = 45857;

class CCLBFFNHPDB : public ::System::Object
{
public:
	::System::Boolean CNHPNNIPGFI; // 0x10
	::System::Boolean FBLNAKNILMJ; // 0x11
	::System::Byte _padding0[0x2];
	::System::Int32 GAHFNCHOJBJ; // 0x14
	::System::Int32 EOLOPHMBIDK; // 0x18
	::CCLBFFNHPDB_KMDANIHAEGC DEFCEHLPIPL; // 0x1C
	::MoleMole::FlowCanvas::Nodes::AreaIDTag BGMJBPILAPC; // 0x20
	::UnityEngine::Vector2 CANDBEOIOBA; // 0x24
	::System::Int32 ADIIEBCOKKC; // 0x2C

	::System::Void _ctor(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CCLBFFNHPDB__CTOR_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::MoleMole::Vector2Int EOMCGJJMLPC()
	{
		return ((::MoleMole::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + CCLBFFNHPDB_EOMCGJJMLPC_OFFSET))(this);
	}
};
