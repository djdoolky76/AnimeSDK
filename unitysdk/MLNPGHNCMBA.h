#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACGPDGLBPCC.h"
#include "unitysdk/DEPDLGMAAPF.h"
#include "unitysdk/DOOLEDPOMOE.h"
#include "unitysdk/FMAPGLHJNHI.h"
#include "unitysdk/OEHMKNCPLCK.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace UnityEngine { class Material; }

#define MLNPGHNCMBA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7F1100)
#define MLNPGHNCMBA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F10A0)
#define MLNPGHNCMBA_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x15EC2750)
#define MLNPGHNCMBA_FMGELMOEJBG_OFFSET UNITYSDK_OFFSET(0x7F0E10)
#define MLNPGHNCMBA_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x15EC2A50)
#define MLNPGHNCMBA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F1230)
#define MLNPGHNCMBA_IIGHCPKJHEG_OFFSET UNITYSDK_OFFSET(0x7F1240)
#define MLNPGHNCMBA_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7F12F0)
#define MLNPGHNCMBA_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7F1250)
#define MLNPGHNCMBA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7F1080)
#define MLNPGHNCMBA_PJBEKIFCOHF_OFFSET UNITYSDK_OFFSET(0x7F1090)

inline static constexpr unsigned int MLNPGHNCMBA_TypeDefinitionIndex = 66444;

struct alignas(4) MLNPGHNCMBA
{
	::ACGPDGLBPCC BPLGJBEBAGM; // 0x10
	::OEHMKNCPLCK OEIPJFJIGDJ; // 0x24
	::DOOLEDPOMOE KCOBGCDDHIG; // 0x38
	::FMAPGLHJNHI GNKAGGCMEFC; // 0x4C
	::DEPDLGMAAPF IIMJHJDPEEJ; // 0x60

	/*
	::System::Void FMGELMOEJBG(::MLNPGHNCMBA& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::MLNPGHNCMBA&))((::PBYTE)hIl2Cpp + MLNPGHNCMBA_FMGELMOEJBG_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNPGHNCMBA_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void PJBEKIFCOHF(::UnityEngine::Material* FFGJHCKLDFF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MLNPGHNCMBA_PJBEKIFCOHF_OFFSET))(this, FFGJHCKLDFF);
	}

	/*
	::System::Boolean Equals(::MLNPGHNCMBA AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MLNPGHNCMBA))((::PBYTE)hIl2Cpp + MLNPGHNCMBA_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MLNPGHNCMBA_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNPGHNCMBA_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::MLNPGHNCMBA BIEMAHMEEOM, ::MLNPGHNCMBA KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::MLNPGHNCMBA, ::MLNPGHNCMBA))((::PBYTE)hIl2Cpp + MLNPGHNCMBA_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	/*
	::System::Void IIGHCPKJHEG(::MLNPGHNCMBA& AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::MLNPGHNCMBA&))((::PBYTE)hIl2Cpp + MLNPGHNCMBA_IIGHCPKJHEG_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::MLNPGHNCMBA BIEMAHMEEOM, ::MLNPGHNCMBA KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::MLNPGHNCMBA, ::MLNPGHNCMBA))((::PBYTE)hIl2Cpp + MLNPGHNCMBA_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLNPGHNCMBA_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MLNPGHNCMBA_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
