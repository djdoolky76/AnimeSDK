#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define JJLOLEPNNON_APJHBCJBLNO_OFFSET UNITYSDK_OFFSET(0x1C3D1C50)
#define JJLOLEPNNON_EAGJGDNCHKN_OFFSET UNITYSDK_OFFSET(0x1C3D2020)
#define JJLOLEPNNON_EKICNLIJIKI_OFFSET UNITYSDK_OFFSET(0x1C3D2150)
#define JJLOLEPNNON_MKPDPEDHLKM_OFFSET UNITYSDK_OFFSET(0x1C3D1880)
#define JJLOLEPNNON_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1C3D16B0)
#define JJLOLEPNNON_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1C3D1870)
#define JJLOLEPNNON__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3D1750)

inline static constexpr unsigned int JJLOLEPNNON_TypeDefinitionIndex = 52882;

class JJLOLEPNNON
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* ADKBGIOPKKE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJLOLEPNNON__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJLOLEPNNON_ONRECYCLE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJLOLEPNNON_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MKPDPEDHLKM(::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + JJLOLEPNNON_MKPDPEDHLKM_OFFSET))(this, GMMOMGHMCJI, IDHKCLCPPFK);
	}

	::System::Void APJHBCJBLNO(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JJLOLEPNNON_APJHBCJBLNO_OFFSET))(this, GMMOMGHMCJI);
	}

	::System::Void EAGJGDNCHKN(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Int32 IDHKCLCPPFK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Int32))((::PBYTE)hIl2Cpp + JJLOLEPNNON_EAGJGDNCHKN_OFFSET))(this, BKPCDAMPGJF, IDHKCLCPPFK);
	}

	::System::Void EKICNLIJIKI(::MoleMole::EntityHandle BKPCDAMPGJF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + JJLOLEPNNON_EKICNLIJIKI_OFFSET))(this, BKPCDAMPGJF);
	}
};
