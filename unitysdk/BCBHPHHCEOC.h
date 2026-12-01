#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigHollowChessboard_TVModelData.h"
#include "unitysdk/MoleMole/HollowChessPieceSizeType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Bounds.h"

#define BCBHPHHCEOC_BEAGJMLBDIH_OFFSET UNITYSDK_OFFSET(0x151A81D0)
#define BCBHPHHCEOC_CDJKCOPJKNJ_OFFSET UNITYSDK_OFFSET(0x7CCED0)
#define BCBHPHHCEOC_FAJLNNBEMEJ_OFFSET UNITYSDK_OFFSET(0x7CD000)
#define BCBHPHHCEOC_FCKMEKFGHOM_OFFSET UNITYSDK_OFFSET(0x7CCD80)
#define BCBHPHHCEOC_KLCAEGLIGIA_OFFSET UNITYSDK_OFFSET(0x7CCCC0)
#define BCBHPHHCEOC_LHOAKMKAMEJ_OFFSET UNITYSDK_OFFSET(0x7CCE10)
#define BCBHPHHCEOC_LIFFPAEHJLC_OFFSET UNITYSDK_OFFSET(0x7CCC00)
#define BCBHPHHCEOC_NGBLMPMKCLG_OFFSET UNITYSDK_OFFSET(0x7CD130)
#define BCBHPHHCEOC_PJIOACOLCKJ_OFFSET UNITYSDK_OFFSET(0x151A84D0)
#define BCBHPHHCEOC__CCTOR_OFFSET UNITYSDK_OFFSET(0x151A7DC0)

inline static constexpr unsigned int BCBHPHHCEOC_TypeDefinitionIndex = 45441;

struct alignas(4) BCBHPHHCEOC
{
	static ::UnityEngine::Quaternion* StaticGet_OCDGJIDIGIH()
	{
		return (::UnityEngine::Quaternion*)Il2CppClass::FromTypeDefinitionIndex(BCBHPHHCEOC_TypeDefinitionIndex)->GetStaticField(0xB220);
	}
	::MoleMole::HollowChessPieceSizeType HMHKJIFEJDJ; // 0x10
	::UnityEngine::Vector3 OGKINNDALNB; // 0x14
	::UnityEngine::Vector3 EPHMFACDMCJ; // 0x20
	::UnityEngine::Quaternion AMJFNDEBLMA; // 0x2C
	::System::Byte _padding0[0x4];
	::MoleMole::Config::ConfigHollowChessboard_TVModelData FNDAHPJAOCP; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCBHPHHCEOC__CCTOR_OFFSET))();
	}

	::System::Void LIFFPAEHJLC(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BCBHPHHCEOC_LIFFPAEHJLC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KLCAEGLIGIA(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BCBHPHHCEOC_KLCAEGLIGIA_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 FCKMEKFGHOM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBHPHHCEOC_FCKMEKFGHOM_OFFSET))(this);
	}

	::System::Void LHOAKMKAMEJ(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BCBHPHHCEOC_LHOAKMKAMEJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 CDJKCOPJKNJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBHPHHCEOC_CDJKCOPJKNJ_OFFSET))(this);
	}

	static ::System::Single BEAGJMLBDIH(::System::Single ENGEIHGGIGE, ::System::Single NOADCHPGKLC)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BCBHPHHCEOC_BEAGJMLBDIH_OFFSET))(ENGEIHGGIGE, NOADCHPGKLC);
	}

	::UnityEngine::Vector3 FAJLNNBEMEJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBHPHHCEOC_FAJLNNBEMEJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 NGBLMPMKCLG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBHPHHCEOC_NGBLMPMKCLG_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 PJIOACOLCKJ(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Bounds MDIDIAOPKEI)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + BCBHPHHCEOC_PJIOACOLCKJ_OFFSET))(LHCBBLIBCLL, MDIDIAOPKEI);
	}
};
