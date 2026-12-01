#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/GIIONLKJDOP_FIIHDLPBCCH.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BJMGIIMAIHM;
class EEKNCGJGJPD;
namespace MoleMole::Config { class ConfigFocusCameraEntry; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Object; }

#define GIIONLKJDOP_HHAEOKGDFFJ_BJHFCAOIPPN_OFFSET UNITYSDK_OFFSET(0x74E920)
#define GIIONLKJDOP_HHAEOKGDFFJ_COMPARETO_OFFSET UNITYSDK_OFFSET(0x74E870)
#define GIIONLKJDOP_HHAEOKGDFFJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x74E740)
#define GIIONLKJDOP_HHAEOKGDFFJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x74E6B0)
#define GIIONLKJDOP_HHAEOKGDFFJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74E750)
#define GIIONLKJDOP_HHAEOKGDFFJ_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x74E8B0)
#define GIIONLKJDOP_HHAEOKGDFFJ_JMFGHNJPHHL_OFFSET UNITYSDK_OFFSET(0x74E930)
#define GIIONLKJDOP_HHAEOKGDFFJ_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x74E9B0)
#define GIIONLKJDOP_HHAEOKGDFFJ_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x74E940)
#define GIIONLKJDOP_HHAEOKGDFFJ_PBINNIHGMGN_OFFSET UNITYSDK_OFFSET(0x74E8A0)
#define GIIONLKJDOP_HHAEOKGDFFJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D9CD30)
#define GIIONLKJDOP_HHAEOKGDFFJ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74E6A0)
#define GIIONLKJDOP_HHAEOKGDFFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x74E680)

inline static constexpr unsigned int GIIONLKJDOP_HHAEOKGDFFJ_TypeDefinitionIndex = 76432;

struct alignas(8) GIIONLKJDOP_HHAEOKGDFFJ
{
	static ::GIIONLKJDOP_HHAEOKGDFFJ* StaticGet_LAPNOKGJOMM()
	{
		return (::GIIONLKJDOP_HHAEOKGDFFJ*)Il2CppClass::FromTypeDefinitionIndex(GIIONLKJDOP_HHAEOKGDFFJ_TypeDefinitionIndex)->GetStaticField(0x3DD60);
	}
	::Foundation::Unreal::FName DNPEEDEOFNA; // 0x10
	::System::Single DPODFPBGCIB; // 0x18
	::System::Int32 EEIIMGGGKOG; // 0x1C
	::BJMGIIMAIHM* IKIEKHEMPKJ; // 0x20
	::GIIONLKJDOP_FIIHDLPBCCH HLGOEJFDMEO; // 0x28

	::System::Void _ctor(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GIIONLKJDOP_HHAEOKGDFFJ__CTOR_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void _ctor_1(::EEKNCGJGJPD* BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::EEKNCGJGJPD*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_HHAEOKGDFFJ__CTOR_1_OFFSET))(this, BAOFJNDGGCL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIIONLKJDOP_HHAEOKGDFFJ__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::GIIONLKJDOP_HHAEOKGDFFJ AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::GIIONLKJDOP_HHAEOKGDFFJ))((::PBYTE)hIl2Cpp + GIIONLKJDOP_HHAEOKGDFFJ_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_HHAEOKGDFFJ_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP_HHAEOKGDFFJ_GETHASHCODE_OFFSET))(this);
	}

	/*
	::System::Int32 CompareTo(::GIIONLKJDOP_HHAEOKGDFFJ AKKLNKEOECJ)
	{
		return ((::System::Int32(*)(::PVOID, ::GIIONLKJDOP_HHAEOKGDFFJ))((::PBYTE)hIl2Cpp + GIIONLKJDOP_HHAEOKGDFFJ_COMPARETO_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::MoleMole::Config::ConfigFocusCameraEntry* PBINNIHGMGN()
	{
		return ((::MoleMole::Config::ConfigFocusCameraEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP_HHAEOKGDFFJ_PBINNIHGMGN_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_HHAEOKGDFFJ_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean BJHFCAOIPPN(::UnityEngine::Vector3& KPAMOFPBJHM, ::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_HHAEOKGDFFJ_BJHFCAOIPPN_OFFSET))(this, KPAMOFPBJHM, BPCOEFHKJDL);
	}

	::System::Boolean JMFGHNJPHHL(::UnityEngine::Vector3& KPAMOFPBJHM, ::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_HHAEOKGDFFJ_JMFGHNJPHHL_OFFSET))(this, KPAMOFPBJHM, BPCOEFHKJDL);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP_HHAEOKGDFFJ_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Void KFMAEAKCCMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP_HHAEOKGDFFJ_KFMAEAKCCMM_OFFSET))(this);
	}
};
