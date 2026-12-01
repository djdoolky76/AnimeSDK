#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CFJEMDKDKLG;
class NMOBBDLLABJ_GKOPCDLIOLD;
namespace System { class String; }

#define NMOBBDLLABJ_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1208E8A0)
#define NMOBBDLLABJ_BAGDEBOPIFI_OFFSET UNITYSDK_OFFSET(0x1208E150)
#define NMOBBDLLABJ_EPICMABCBCB_OFFSET UNITYSDK_OFFSET(0x1208DCA0)
#define NMOBBDLLABJ_FHOANGIKLKF_OFFSET UNITYSDK_OFFSET(0x1208E550)
#define NMOBBDLLABJ_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1208E8B0)
#define NMOBBDLLABJ_MINDCPBCJPP_OFFSET UNITYSDK_OFFSET(0x1208E890)
#define NMOBBDLLABJ_OJMIKBECAOD_OFFSET UNITYSDK_OFFSET(0x1208E8C0)
#define NMOBBDLLABJ_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1208DAC0)
#define NMOBBDLLABJ_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1208DF80)
#define NMOBBDLLABJ_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1208DC40)
#define NMOBBDLLABJ_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1208E060)
#define NMOBBDLLABJ_PBOKEJBDMIF_OFFSET UNITYSDK_OFFSET(0x1208E000)
#define NMOBBDLLABJ_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1208E880)
#define NMOBBDLLABJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1208E110)

inline static constexpr unsigned int NMOBBDLLABJ_TypeDefinitionIndex = 92569;

class NMOBBDLLABJ
{
public:
	// static const ::System::Single LNPPHLOCDOJ; // 0x0
	::System::String* NHGLKMOLOCH; // 0x28
	::NMOBBDLLABJ_GKOPCDLIOLD* DMMIHDDHPHA; // 0x30
	::CFJEMDKDKLG* CNCKIHAOKBF; // 0x38
	::System::Boolean OABFPJDPEKN; // 0x40
	::System::Boolean NEGDEJNOEHH; // 0x41
	::System::Boolean MHKMIOMCFME; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 LHNIFOEFLBN; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ__CTOR_OFFSET))(this);
	}

	::System::Void OnAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_ONAWAKE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_ONRECYCLE_OFFSET))(this);
	}

	::System::Void PBOKEJBDMIF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_PBOKEJBDMIF_OFFSET))(this);
	}

	::System::Boolean BAGDEBOPIFI(::UnityEngine::Vector3& FAMHCMKDHNF, ::UnityEngine::Quaternion& GPFCLIJHAMB)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_BAGDEBOPIFI_OFFSET))(this, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	::System::Void EPICMABCBCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_EPICMABCBCB_OFFSET))(this);
	}

	::System::Boolean FHOANGIKLKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_FHOANGIKLKF_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MINDCPBCJPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_MINDCPBCJPP_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void OJMIKBECAOD(::CFJEMDKDKLG* BNAKMKLJMJN)
	{
		return ((::System::Void(*)(::PVOID, ::CFJEMDKDKLG*))((::PBYTE)hIl2Cpp + NMOBBDLLABJ_OJMIKBECAOD_OFFSET))(this, BNAKMKLJMJN);
	}
};
