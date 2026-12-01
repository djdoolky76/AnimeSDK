#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFPFFOMLLKL.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Plane.h"

namespace UnityEngine { class Camera; }

#define BKMBCLPONHA_DHGHOPNNBIE_OFFSET UNITYSDK_OFFSET(0x17FE2830)
#define BKMBCLPONHA_FBKPOPNPMDN_OFFSET UNITYSDK_OFFSET(0x17FE31E0)
#define BKMBCLPONHA__CTOR_OFFSET UNITYSDK_OFFSET(0x840870)

inline static constexpr unsigned int BKMBCLPONHA_TypeDefinitionIndex = 66660;

struct alignas(8) BKMBCLPONHA
{
	::System::UInt64 PFMKPCHNKAE; // 0x10
	::System::Single IHAACAGPFPB; // 0x18
	::System::Byte _padding0[0x4];
	::UnityEngine::Camera* GLBCMJNLNNC; // 0x20
	::UnityEngine::Camera* AGHMMCCBHJI; // 0x28
	::GFPFFOMLLKL ENNGLPPHFKI; // 0x30
	::UnityEngine::Vector3 KPEIBCONAIB; // 0x120
	::System::Boolean CLDLALOHGHM; // 0x12C
	::System::Boolean MGNFJBDMNBF; // 0x12D
	::System::Byte _padding1[0x2];
	::UnityEngine::Vector3 EOLEMNBEEBL; // 0x130
	::System::UInt32 JMKNFPELPNM; // 0x13C
	::System::Single DABCILKAPNE; // 0x140
	::System::Single NAAACPIFFOH; // 0x144
	::System::Single MEJDAGGKNLD; // 0x148
	::System::Single IPOFPLMKAJM; // 0x14C
	::System::Single DBMAJLOJNEP; // 0x150
	::System::Single DDAHKLFMKMA; // 0x154
	::System::Single NMJMCLHKKBK; // 0x158
	::System::Single OJCLCPIGBOH; // 0x15C
	::System::Single BLDODEAMPOA; // 0x160
	::System::Single JPCBPLFMIIG; // 0x164
	::System::Single KHCBPDAFLKM; // 0x168

	::System::Void _ctor(::System::UInt64 LFECHGIIION, ::System::Single JIFKLPMPILA, ::UnityEngine::Camera* GBOABFFBIGK, ::UnityEngine::Camera* CEANMDICDHK, ::GFPFFOMLLKL& MBIFOFKBDMO, ::UnityEngine::Vector3 LCLPCOEIIFJ, ::System::Boolean HCHPLPMIHOO, ::System::Boolean KBLBFEDNBBF, ::UnityEngine::Vector3 CELMIGILBKF, ::System::UInt32 NKEBENKNFCF, ::System::Single OKIECIEPJIF, ::System::Single PNBPACBHPDN, ::System::Single NHGICPEDBLJ, ::System::Single DHMIMGBNHEK, ::System::Single JHAEJNDNFLH, ::System::Single GNOCCICGOKF, ::System::Single JFLFPNCGMBH, ::System::Single DHIEGFPEDAH, ::System::Single OLKOKPDEBPA, ::System::Single KIAAEGABMMH, ::System::Single IFMPLOCCLKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Single, ::UnityEngine::Camera*, ::UnityEngine::Camera*, ::GFPFFOMLLKL&, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BKMBCLPONHA__CTOR_OFFSET))(this, LFECHGIIION, JIFKLPMPILA, GBOABFFBIGK, CEANMDICDHK, MBIFOFKBDMO, LCLPCOEIIFJ, HCHPLPMIHOO, KBLBFEDNBBF, CELMIGILBKF, NKEBENKNFCF, OKIECIEPJIF, PNBPACBHPDN, NHGICPEDBLJ, DHMIMGBNHEK, JHAEJNDNFLH, GNOCCICGOKF, JFLFPNCGMBH, DHIEGFPEDAH, OLKOKPDEBPA, KIAAEGABMMH, IFMPLOCCLKJ);
	}

	/*
	static ::BKMBCLPONHA DHGHOPNNBIE(::System::UInt64 LFECHGIIION, ::System::Single JIFKLPMPILA, ::Il2CppArray<::UnityEngine::Plane>* HHLIIFJELGK)
	{
		return ((::BKMBCLPONHA(*)(::System::UInt64, ::System::Single, ::Il2CppArray<::UnityEngine::Plane>*))((::PBYTE)hIl2Cpp + BKMBCLPONHA_DHGHOPNNBIE_OFFSET))(LFECHGIIION, JIFKLPMPILA, HHLIIFJELGK);
	}
	*/

	static ::System::Boolean FBKPOPNPMDN(::UnityEngine::Vector3& FAMHCMKDHNF, ::System::Boolean& KBLBFEDNBBF)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::System::Boolean&))((::PBYTE)hIl2Cpp + BKMBCLPONHA_FBKPOPNPMDN_OFFSET))(FAMHCMKDHNF, KBLBFEDNBBF);
	}
};
