#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFFFKOKJHDC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define OIJHFGMKBJM_DKKNGFJGDBD_OFFSET UNITYSDK_OFFSET(0x1926AC60)
#define OIJHFGMKBJM_FNOLECLAKJN_OFFSET UNITYSDK_OFFSET(0x1926AAF0)
#define OIJHFGMKBJM_GBFCOOLMIEE_OFFSET UNITYSDK_OFFSET(0x1926A400)
#define OIJHFGMKBJM_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1926AB80)
#define OIJHFGMKBJM_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x1926ACF0)
#define OIJHFGMKBJM_KDIFDBFMDPH_OFFSET UNITYSDK_OFFSET(0x1926A340)
#define OIJHFGMKBJM_NOGLMMCJAFK_OFFSET UNITYSDK_OFFSET(0x1926A690)
#define OIJHFGMKBJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1926A2F0)

inline static constexpr unsigned int OIJHFGMKBJM_TypeDefinitionIndex = 75624;

class OIJHFGMKBJM : public ::IFFFKOKJHDC
{
public:
	::MoleMole::Battle::Entity* OPHDJCICAFL; // 0x50
	::System::String* NONOOGJMAPJ; // 0x58
	::NPMDJLIFFLE* OAJNOHBOFJJ; // 0x60
	::UnityEngine::Transform* EOENMCFOEOH; // 0x68
	::UnityEngine::Vector3 FFPHOHPPFCH; // 0x70
	::UnityEngine::Vector4 IBIPMGKMNAO; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJHFGMKBJM__CTOR_OFFSET))(this);
	}

	::System::Void KDIFDBFMDPH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJHFGMKBJM_KDIFDBFMDPH_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OIJHFGMKBJM_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void FNOLECLAKJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJHFGMKBJM_FNOLECLAKJN_OFFSET))(this);
	}

	::System::Boolean NOGLMMCJAFK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJHFGMKBJM_NOGLMMCJAFK_OFFSET))(this);
	}

	::System::Void DKKNGFJGDBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJHFGMKBJM_DKKNGFJGDBD_OFFSET))(this);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OIJHFGMKBJM_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GBFCOOLMIEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJHFGMKBJM_GBFCOOLMIEE_OFFSET))(this);
	}
};
