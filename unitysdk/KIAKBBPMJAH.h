#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLPMCKMHIDG.h"
#include "unitysdk/MoleMole/Config/InteractTargetType.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/System/ValueType.h"

class LMFGNLAINEJ;
namespace System { class Action; }

#define KIAKBBPMJAH_GHDBBALLPLE_OFFSET UNITYSDK_OFFSET(0x135AEE80)

inline static constexpr unsigned int KIAKBBPMJAH_TypeDefinitionIndex = 90879;

struct alignas(8) KIAKBBPMJAH
{
	::MoleMole::HollowChessboard::HollowCell JDAIGGNEODK; // 0x10
	::System::Byte _padding0[0x4];
	::LMFGNLAINEJ* DNDEDPBHDOD; // 0x20
	::MoleMole::Config::InteractTargetType ANHAOPEFFMP; // 0x28
	::System::Boolean CIIGJPLGKEM; // 0x2C
	::System::Byte _padding1[0x3];
	::LLPMCKMHIDG ABPJOIAFCAM; // 0x30
	::MoleMole::InputLogicEventType ABNPPDEOBKP; // 0x34
	::System::Action* JJGJNOMCAEI; // 0x38

	/*
	static ::KIAKBBPMJAH GHDBBALLPLE()
	{
		return ((::KIAKBBPMJAH(*)())((::PBYTE)hIl2Cpp + KIAKBBPMJAH_GHDBBALLPLE_OFFSET))();
	}
	*/
};
