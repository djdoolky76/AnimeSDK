#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Dest/Math/Box3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define PJBJMELMCLA_ECDDLPEABEG_1_OFFSET UNITYSDK_OFFSET(0x18037070)
#define PJBJMELMCLA_ECDDLPEABEG_OFFSET UNITYSDK_OFFSET(0x18036DE0)
#define PJBJMELMCLA_FAJPDBIDFBK_OFFSET UNITYSDK_OFFSET(0x18036BC0)
#define PJBJMELMCLA_HAOBLFCBADJ_1_OFFSET UNITYSDK_OFFSET(0x18037240)
#define PJBJMELMCLA_HAOBLFCBADJ_OFFSET UNITYSDK_OFFSET(0x180369A0)
#define PJBJMELMCLA_HMJDFCGEIFD_OFFSET UNITYSDK_OFFSET(0x18037170)
#define PJBJMELMCLA_ICCDHBIHKJE_OFFSET UNITYSDK_OFFSET(0x18036930)
#define PJBJMELMCLA_MIJOOHJPFKJ_OFFSET UNITYSDK_OFFSET(0x180367F0)
#define PJBJMELMCLA_NKILOCJFFAO_OFFSET UNITYSDK_OFFSET(0x18036E80)

inline static constexpr unsigned int PJBJMELMCLA_TypeDefinitionIndex = 81899;

class PJBJMELMCLA : public ::System::Object
{
public:
	static ::System::Single MIJOOHJPFKJ(::UnityEngine::Vector3 IBLICHAOILJ, ::UnityEngine::Vector3 CCFCCGIDELI)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PJBJMELMCLA_MIJOOHJPFKJ_OFFSET))(IBLICHAOILJ, CCFCCGIDELI);
	}

	static ::UnityEngine::Vector3 HAOBLFCBADJ(::UnityEngine::Vector3 CODBMGNOBPA)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PJBJMELMCLA_HAOBLFCBADJ_OFFSET))(CODBMGNOBPA);
	}

	static ::System::Single FAJPDBIDFBK(::UnityEngine::Quaternion HBPHNCIPHGI)
	{
		return ((::System::Single(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + PJBJMELMCLA_FAJPDBIDFBK_OFFSET))(HBPHNCIPHGI);
	}

	static ::System::Single ICCDHBIHKJE(::System::Single CBCALIMBMLF)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + PJBJMELMCLA_ICCDHBIHKJE_OFFSET))(CBCALIMBMLF);
	}

	static ::UnityEngine::Quaternion ECDDLPEABEG(::System::Single CODBMGNOBPA)
	{
		return ((::UnityEngine::Quaternion(*)(::System::Single))((::PBYTE)hIl2Cpp + PJBJMELMCLA_ECDDLPEABEG_OFFSET))(CODBMGNOBPA);
	}

	static ::System::Single NKILOCJFFAO(::UnityEngine::Vector3 AKFMIIIGENP)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PJBJMELMCLA_NKILOCJFFAO_OFFSET))(AKFMIIIGENP);
	}

	static ::UnityEngine::Quaternion ECDDLPEABEG_1(::UnityEngine::Vector3 CODBMGNOBPA)
	{
		return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PJBJMELMCLA_ECDDLPEABEG_1_OFFSET))(CODBMGNOBPA);
	}

	static ::System::Void HMJDFCGEIFD(::UnityEngine::Vector3 NLDNKOAAPHN, ::UnityEngine::Vector3 KMDBMGFIGBC, ::Dest::Math::Box3& LPPJKBBDMFA)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Dest::Math::Box3&))((::PBYTE)hIl2Cpp + PJBJMELMCLA_HMJDFCGEIFD_OFFSET))(NLDNKOAAPHN, KMDBMGFIGBC, LPPJKBBDMFA);
	}

	static ::UnityEngine::Vector3 HAOBLFCBADJ_1(::System::Single CODBMGNOBPA)
	{
		return ((::UnityEngine::Vector3(*)(::System::Single))((::PBYTE)hIl2Cpp + PJBJMELMCLA_HAOBLFCBADJ_1_OFFSET))(CODBMGNOBPA);
	}
};
