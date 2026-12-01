#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

#define JJHPEJHBIFC_FENIFCPDPBD_OFAFDJLGIPN_OFFSET UNITYSDK_OFFSET(0x18288160)
#define JJHPEJHBIFC_FENIFCPDPBD__CTOR_OFFSET UNITYSDK_OFFSET(0x18288150)

inline static constexpr unsigned int JJHPEJHBIFC_FENIFCPDPBD_TypeDefinitionIndex = 87714;

class JJHPEJHBIFC_FENIFCPDPBD : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowChessboardUID EPOGINMHDPA; // 0x10
	::MoleMole::HollowChessboard::HollowCell FFCOJLLODOF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHPEJHBIFC_FENIFCPDPBD__CTOR_OFFSET))(this);
	}

	::System::Void OFAFDJLGIPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHPEJHBIFC_FENIFCPDPBD_OFAFDJLGIPN_OFFSET))(this);
	}
};
