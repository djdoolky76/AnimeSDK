#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/HBDGCMNHBPJ_BJDLGJNMFAM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CMLJDJICAFO;
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class CapsuleCollider; }

#define HBDGCMNHBPJ_AEDADDNCOHP_OFFSET UNITYSDK_OFFSET(0x178A9380)
#define HBDGCMNHBPJ_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x178A9B70)
#define HBDGCMNHBPJ_CKCFCPKFBFM_OFFSET UNITYSDK_OFFSET(0x178A9900)
#define HBDGCMNHBPJ_DDPPELKEAJD_OFFSET UNITYSDK_OFFSET(0x178A8FD0)
#define HBDGCMNHBPJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x178A92F0)
#define HBDGCMNHBPJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x178A8EF0)
#define HBDGCMNHBPJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x178A9270)
#define HBDGCMNHBPJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x178A8D40)
#define HBDGCMNHBPJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x178A8F40)
#define HBDGCMNHBPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x178A8FC0)

inline static constexpr unsigned int HBDGCMNHBPJ_TypeDefinitionIndex = 40345;

class HBDGCMNHBPJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xB4; // 0x0
	::UnityEngine::CapsuleCollider* AMAAKKLCIDI; // 0x48
	::MoleMole::Battle::Entity* PEJHMAJJIIL; // 0x50
	::CMLJDJICAFO* NBHBFKNBPKP; // 0x58
	::System::Single AOGFOCEHJFC; // 0x60
	::UnityEngine::Vector3 INDAOIGJAOO; // 0x64
	::HBDGCMNHBPJ_BJDLGJNMFAM GLLFFBJLCLH; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBDGCMNHBPJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDGCMNHBPJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDGCMNHBPJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDGCMNHBPJ_GETCLASSID_OFFSET))(this);
	}

	::System::Void DDPPELKEAJD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HBDGCMNHBPJ_DDPPELKEAJD_OFFSET))(this, GKLLGGAELNG);
	}

	static ::HBDGCMNHBPJ* GNKOMIEMKDG()
	{
		return ((::HBDGCMNHBPJ*(*)())((::PBYTE)hIl2Cpp + HBDGCMNHBPJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBDGCMNHBPJ_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void AEDADDNCOHP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HBDGCMNHBPJ_AEDADDNCOHP_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void CKCFCPKFBFM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + HBDGCMNHBPJ_CKCFCPKFBFM_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void CBKLEJCBEGL(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::CMLJDJICAFO* KFAJKFENENF, ::UnityEngine::Vector3 FPKAHLPGPBG, ::HBDGCMNHBPJ_BJDLGJNMFAM EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::CMLJDJICAFO*, ::UnityEngine::Vector3, ::HBDGCMNHBPJ_BJDLGJNMFAM))((::PBYTE)hIl2Cpp + HBDGCMNHBPJ_CBKLEJCBEGL_OFFSET))(this, FJMKJNLDGLJ, KFAJKFENENF, FPKAHLPGPBG, EDLHIBBHHIK);
	}
};
