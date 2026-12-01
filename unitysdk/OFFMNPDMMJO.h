#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/NAPInput/IMUData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/NAPInput/Attitude.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class OFEMHIFBPNN;

#define OFFMNPDMMJO_ALGKLDFBAMB_OFFSET UNITYSDK_OFFSET(0x1292F790)
#define OFFMNPDMMJO_CLLAIFPHPKF_OFFSET UNITYSDK_OFFSET(0x1292F1E0)
#define OFFMNPDMMJO_CPJFMLCJPNH_OFFSET UNITYSDK_OFFSET(0x1292F650)
#define OFFMNPDMMJO_DEBDLNBNNJD_OFFSET UNITYSDK_OFFSET(0x1292FCD0)
#define OFFMNPDMMJO_DIFLHCOOEGP_OFFSET UNITYSDK_OFFSET(0x1292FA50)
#define OFFMNPDMMJO_EAMINLKMEHN_OFFSET UNITYSDK_OFFSET(0x1292FBF0)
#define OFFMNPDMMJO_EFACGDDLKFG_OFFSET UNITYSDK_OFFSET(0x1292F2D0)
#define OFFMNPDMMJO_FPOCCCLHBHL_OFFSET UNITYSDK_OFFSET(0x1292F370)
#define OFFMNPDMMJO_HDHHCIGOGMM_OFFSET UNITYSDK_OFFSET(0x1292FC00)
#define OFFMNPDMMJO_IEGCMPLEPFJ_OFFSET UNITYSDK_OFFSET(0x1292FA20)
#define OFFMNPDMMJO_KODEJKJKKIL_OFFSET UNITYSDK_OFFSET(0x1292F8D0)
#define OFFMNPDMMJO_MDINIFJLAJK_OFFSET UNITYSDK_OFFSET(0x1292F960)
#define OFFMNPDMMJO_MKLJIDAGNHH_OFFSET UNITYSDK_OFFSET(0x1292FAE0)
#define OFFMNPDMMJO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1292F710)
#define OFFMNPDMMJO_PJHEKNLLMCH_OFFSET UNITYSDK_OFFSET(0x1292FB60)
#define OFFMNPDMMJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1292F160)

inline static constexpr unsigned int OFFMNPDMMJO_TypeDefinitionIndex = 95518;

class OFFMNPDMMJO : public ::System::Object
{
public:
	::OFEMHIFBPNN* DJCPPPPKCHI; // 0x10
	::System::Boolean MHKMIOMCFME; // 0x18
	::System::Byte _padding0[0x3];
	::MoleMole::NAPInput::IMUData DGMEJHLAAEN; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFMNPDMMJO__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 CLLAIFPHPKF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_CLLAIFPHPKF_OFFSET))(this);
	}

	::System::Void EFACGDDLKFG(::UnityEngine::Vector3& DEGAHHEJNBE, ::UnityEngine::Vector3& NPACDMEJBIG, ::UnityEngine::Quaternion& KKJGCEOIAID)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_EFACGDDLKFG_OFFSET))(this, DEGAHHEJNBE, NPACDMEJBIG, KKJGCEOIAID);
	}

	::System::Void FPOCCCLHBHL(::UnityEngine::Quaternion GDEPMPCJAEA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_FPOCCCLHBHL_OFFSET))(this, GDEPMPCJAEA);
	}

	::System::Void CPJFMLCJPNH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_CPJFMLCJPNH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ALGKLDFBAMB(::UnityEngine::Vector3 FFLAIGAGAOP, ::UnityEngine::Vector3 FFOHGODGLAL, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_ALGKLDFBAMB_OFFSET))(this, FFLAIGAGAOP, FFOHGODGLAL, JIFKLPMPILA);
	}

	::System::Void KODEJKJKKIL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_KODEJKJKKIL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MDINIFJLAJK(::UnityEngine::Vector3 FFOHGODGLAL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_MDINIFJLAJK_OFFSET))(this, FFOHGODGLAL);
	}

	::System::Single IEGCMPLEPFJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_IEGCMPLEPFJ_OFFSET))(this);
	}

	::UnityEngine::Vector3 DIFLHCOOEGP()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_DIFLHCOOEGP_OFFSET))(this);
	}

	::System::Void MKLJIDAGNHH(::UnityEngine::Vector3 DEGAHHEJNBE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_MKLJIDAGNHH_OFFSET))(this, DEGAHHEJNBE);
	}

	::System::Void PJHEKNLLMCH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_PJHEKNLLMCH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean EAMINLKMEHN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_EAMINLKMEHN_OFFSET))(this);
	}

	::MoleMole::NAPInput::Attitude HDHHCIGOGMM()
	{
		return ((::MoleMole::NAPInput::Attitude(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_HDHHCIGOGMM_OFFSET))(this);
	}

	::System::Single DEBDLNBNNJD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFMNPDMMJO_DEBDLNBNNJD_OFFSET))(this);
	}
};
