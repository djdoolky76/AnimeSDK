#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FNCAJPKKGHO;
namespace MoleMole::Config { class ConfigHollowChessboard_MoveXY; }
namespace System { class Action; }

#define FNCAJPKKGHO_OGMKHKLGIHE_COJFFKJFAFL_OFFSET UNITYSDK_OFFSET(0x15CF09A0)
#define FNCAJPKKGHO_OGMKHKLGIHE_KPGIPAKCFJP_OFFSET UNITYSDK_OFFSET(0x15CF0BA0)
#define FNCAJPKKGHO_OGMKHKLGIHE__CTOR_OFFSET UNITYSDK_OFFSET(0x15CF0990)

inline static constexpr unsigned int FNCAJPKKGHO_OGMKHKLGIHE_TypeDefinitionIndex = 58019;

class FNCAJPKKGHO_OGMKHKLGIHE : public ::System::Object
{
public:
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x10
	::System::Action* ODICOAMIMDA; // 0x18
	::MoleMole::Config::ConfigHollowChessboard_MoveXY* PJMHBMAEFJP; // 0x20
	::UnityEngine::Vector3 GDFJIDHEABL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_OGMKHKLGIHE__CTOR_OFFSET))(this);
	}

	::System::Void COJFFKJFAFL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_OGMKHKLGIHE_COJFFKJFAFL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KPGIPAKCFJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_OGMKHKLGIHE_KPGIPAKCFJP_OFFSET))(this);
	}
};
