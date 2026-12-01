#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkPositionArray;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define NNCPBMGMHMF_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x132E1250)
#define NNCPBMGMHMF_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x132E0C90)
#define NNCPBMGMHMF_FINALIZE_OFFSET UNITYSDK_OFFSET(0x132E0800)
#define NNCPBMGMHMF_HDCAMLCFJGI_OFFSET UNITYSDK_OFFSET(0x132E0B70)
#define NNCPBMGMHMF_HOIELGLEIEG_OFFSET UNITYSDK_OFFSET(0x132E11D0)
#define NNCPBMGMHMF_IELCMIAFMMP_OFFSET UNITYSDK_OFFSET(0x132E1270)
#define NNCPBMGMHMF_ILDIJCPFKBI_OFFSET UNITYSDK_OFFSET(0x132E0EA0)
#define NNCPBMGMHMF_POLISH_OFFSET UNITYSDK_OFFSET(0x132E08A0)
#define NNCPBMGMHMF_RECYCLE_OFFSET UNITYSDK_OFFSET(0x132E0980)
#define NNCPBMGMHMF__CTOR_OFFSET UNITYSDK_OFFSET(0x132E06F0)

inline static constexpr unsigned int NNCPBMGMHMF_TypeDefinitionIndex = 88311;

class NNCPBMGMHMF : public ::System::Object
{
public:
	// static const ::System::Int32 IMELAINPEIC = 0x40; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>* HHFLBAOMMHM; // 0x10
	::AkPositionArray* KBIGACKOLOB; // 0x18
	::UnityEngine::GameObject* DMEDGMEKFLC; // 0x20
	::System::Boolean OOPFFKKOJHA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCPBMGMHMF__CTOR_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCPBMGMHMF_FINALIZE_OFFSET))(this);
	}

	::System::Void Polish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCPBMGMHMF_POLISH_OFFSET))(this);
	}

	::System::Void Recycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCPBMGMHMF_RECYCLE_OFFSET))(this);
	}

	::System::Void HDCAMLCFJGI(::System::Int32 EODNLNKHOHF, ::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NNCPBMGMHMF_HDCAMLCFJGI_OFFSET))(this, EODNLNKHOHF, FAMHCMKDHNF);
	}

	static ::NNCPBMGMHMF* FCMCFAJKCED(::System::String* DJJJDAMHBGJ)
	{
		return ((::NNCPBMGMHMF*(*)(::System::String*))((::PBYTE)hIl2Cpp + NNCPBMGMHMF_FCMCFAJKCED_OFFSET))(DJJJDAMHBGJ);
	}

	::System::Void ILDIJCPFKBI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCPBMGMHMF_ILDIJCPFKBI_OFFSET))(this);
	}

	::System::Boolean HOIELGLEIEG(::System::Int32 EODNLNKHOHF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNCPBMGMHMF_HOIELGLEIEG_OFFSET))(this, EODNLNKHOHF);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCPBMGMHMF_DCPBKDONDPA_OFFSET))(this);
	}

	::System::Boolean IELCMIAFMMP(::System::Int32 EODNLNKHOHF, ::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NNCPBMGMHMF_IELCMIAFMMP_OFFSET))(this, EODNLNKHOHF, FAMHCMKDHNF);
	}
};
