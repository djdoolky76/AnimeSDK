#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFBFHFAFAIO_NCINIMAGOLP;
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define FFBFHFAFAIO_JLFFDLKBFIA_ICIGOEICDAH_OFFSET UNITYSDK_OFFSET(0x184D4CE0)
#define FFBFHFAFAIO_JLFFDLKBFIA__CTOR_OFFSET UNITYSDK_OFFSET(0x184D4CD0)

inline static constexpr unsigned int FFBFHFAFAIO_JLFFDLKBFIA_TypeDefinitionIndex = 40909;

class FFBFHFAFAIO_JLFFDLKBFIA : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::HollowEntity* PGJBPABEFEM; // 0x10
	::FFBFHFAFAIO_NCINIMAGOLP* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBFHFAFAIO_JLFFDLKBFIA__CTOR_OFFSET))(this);
	}

	::System::Void ICIGOEICDAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBFHFAFAIO_JLFFDLKBFIA_ICIGOEICDAH_OFFSET))(this);
	}
};
