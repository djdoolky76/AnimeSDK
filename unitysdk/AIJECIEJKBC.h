#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIJECIEJKBC_AMDFBPAHLFD.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class DriftOverrideConfig; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Rigidbody; }

#define AIJECIEJKBC_AHKAJGCJMBO_OFFSET UNITYSDK_OFFSET(0x77C760)
#define AIJECIEJKBC_BJDNOEONEGI_OFFSET UNITYSDK_OFFSET(0x77C6E0)
#define AIJECIEJKBC_EMEENFACKKL_OFFSET UNITYSDK_OFFSET(0x77C770)
#define AIJECIEJKBC_FGBAHIANIKO_OFFSET UNITYSDK_OFFSET(0x77C7B0)
#define AIJECIEJKBC_HAAFGMMIDGK_OFFSET UNITYSDK_OFFSET(0x77C780)
#define AIJECIEJKBC_JPAOEOKNDCG_OFFSET UNITYSDK_OFFSET(0x77C7A0)
#define AIJECIEJKBC_NODEPPBEJEI_OFFSET UNITYSDK_OFFSET(0x77C6F0)
#define AIJECIEJKBC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x77C820)

inline static constexpr unsigned int AIJECIEJKBC_TypeDefinitionIndex = 85631;

struct alignas(8) AIJECIEJKBC
{
	::UnityEngine::Rigidbody* AKLAKGEAAEO; // 0x10
	::UnityEngine::Vector3 KLBOHGMBEAA; // 0x18
	::UnityEngine::Quaternion KOPGOJGEEPI; // 0x24
	::System::Byte _padding0[0x4];
	::UnityEngine::AnimationCurve* EMEDMHGLEDP; // 0x38
	::System::Single DLAOLEDFADN; // 0x40
	::System::Single OBGNHPKGLKP; // 0x44
	::System::Single IEFEOOFIONM; // 0x48
	::System::Single HMFHAENJPEN; // 0x4C
	::System::Single ACHKGBIOLOF; // 0x50
	::System::Single OEKPBCLBDOD; // 0x54
	::System::Boolean ELCMJNGJDGO; // 0x58
	::System::Byte _padding1[0x3];
	::System::Single CFCFDKMCJMJ; // 0x5C
	::System::Single HFMFKFONHBM; // 0x60
	::System::Single KGJFBCFNJCO; // 0x64
	::System::Single KBHBHPBHIPJ; // 0x68
	::AIJECIEJKBC_AMDFBPAHLFD FCOBLKHGMHC; // 0x6C
	::System::Single BJNPGGMCJOM; // 0x70
	::System::Single OIMKENKECLE; // 0x74
	::System::Single CCNOOMHNIKF; // 0x78
	::System::Single OIGKMAMFKMJ; // 0x7C
	::System::Single MFLAEFDAMFM; // 0x80
	::System::Single NOMDPGPAPEO; // 0x84
	::System::Single LCLLHNLIPNF; // 0x88
	::System::Single JNONPBCCMFE; // 0x8C
	::System::Single EDDABBHFKFO; // 0x90
	::System::Single OLHMLNPFKAN; // 0x94
	::System::Int32 PCACDEPCAFO; // 0x98
	::System::Single CCBDJIKPJFP; // 0x9C
	::System::Single BPKLBIJEPJK; // 0xA0
	::System::Single OGCPGBBBBHC; // 0xA4
	::MoleMole::Config::DriftOverrideConfig* CGFIFNOKMDN; // 0xA8
	::MoleMole::Config::DriftOverrideConfig* DNOAJFDFJPO; // 0xB0
	::System::Int32 HMFNPPLKGIC; // 0xB8
	::System::Byte _padding2[0x4];
	::MoleMole::Config::DriftOverrideConfig* AKONJOFBPCK; // 0xC0
	::UnityEngine::Vector3 DGBPFMNCFJO; // 0xC8
	::UnityEngine::Vector3 IDHHBIOBBDI; // 0xD4
	::System::Boolean DFPBNCFPHBJ; // 0xE0
	::System::Byte _padding3[0x3];
	::System::Single PNLFEMCEAPG; // 0xE4
	::UnityEngine::Vector3 DLLLLMBCFHM; // 0xE8
	::System::Single GKNFJKKCJNE; // 0xF4
	::UnityEngine::AnimationCurve* NDMAFHDGPBC; // 0xF8
	::System::Boolean FDNGJNGOPIC; // 0x100
	::System::Byte _padding4[0x3];
	::System::Single KCNCDBFNBGG; // 0x104
	::System::Single PIBNMGMDNBG; // 0x108
	::System::Single DPPOBOPPEPA; // 0x10C
	::System::Single CMDALJLAPOC; // 0x110
	::System::Single DIFOFCCEDMD; // 0x114
	::System::Single LCBDDFHBCAA; // 0x118
	::System::Single CNMALJPDLOP; // 0x11C

	::System::Boolean BJDNOEONEGI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJECIEJKBC_BJDNOEONEGI_OFFSET))(this);
	}

	::System::Boolean NODEPPBEJEI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJECIEJKBC_NODEPPBEJEI_OFFSET))(this);
	}

	::System::Boolean AHKAJGCJMBO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJECIEJKBC_AHKAJGCJMBO_OFFSET))(this);
	}

	::System::Boolean EMEENFACKKL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJECIEJKBC_EMEENFACKKL_OFFSET))(this);
	}

	::System::Boolean HAAFGMMIDGK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJECIEJKBC_HAAFGMMIDGK_OFFSET))(this);
	}

	::System::Boolean JPAOEOKNDCG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJECIEJKBC_JPAOEOKNDCG_OFFSET))(this);
	}

	::System::Boolean FGBAHIANIKO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJECIEJKBC_FGBAHIANIKO_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJECIEJKBC_OCBKAGJIFII_OFFSET))(this);
	}
};
