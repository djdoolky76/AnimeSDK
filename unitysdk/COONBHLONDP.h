#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class COONBHLONDP_PAKFMHCCPMH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COONBHLONDP_DIEKDJFBHIE_OFFSET UNITYSDK_OFFSET(0x16F6B210)
#define COONBHLONDP_EHEBODIDFCJ_OFFSET UNITYSDK_OFFSET(0x16F6B710)
#define COONBHLONDP_EKPCENNLFOP_OFFSET UNITYSDK_OFFSET(0x16F6B6A0)
#define COONBHLONDP_EPCHFODLCPN_OFFSET UNITYSDK_OFFSET(0x16F6B850)
#define COONBHLONDP_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x16F6B480)
#define COONBHLONDP_FJBCGNBGHPD_OFFSET UNITYSDK_OFFSET(0x16F6BA60)
#define COONBHLONDP_JCGGACOCHFN_OFFSET UNITYSDK_OFFSET(0x16F6B5F0)
#define COONBHLONDP__CTOR_OFFSET UNITYSDK_OFFSET(0x16F6B0F0)

inline static constexpr unsigned int COONBHLONDP_TypeDefinitionIndex = 42241;

class COONBHLONDP : public ::System::Object
{
public:
	// static const ::System::Int32 HHNDCPIFNAI = 0x3; // 0x0
	// static const ::System::Int32 LBCHBICGKOI = 0x3C; // 0x0
	// static const ::System::Single LMIADADFPNM; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* OKJNHIDCBHM; // 0x10
	::COONBHLONDP_PAKFMHCCPMH* FFPPMFEJBAH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COONBHLONDP__CTOR_OFFSET))(this);
	}

	::System::Void DIEKDJFBHIE(::System::UInt32 HJCGMCBJIIM, ::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::System::String* DLDIJMHBMAB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + COONBHLONDP_DIEKDJFBHIE_OFFSET))(this, HJCGMCBJIIM, MGCHIPOCFEC, PLKLDCKINMA, DLDIJMHBMAB);
	}

	::System::Void JCGGACOCHFN(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::System::String* DLDIJMHBMAB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + COONBHLONDP_JCGGACOCHFN_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA, DLDIJMHBMAB);
	}

	::System::Void EKPCENNLFOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COONBHLONDP_EKPCENNLFOP_OFFSET))(this);
	}

	::System::Void EHEBODIDFCJ(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + COONBHLONDP_EHEBODIDFCJ_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void EPCHFODLCPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COONBHLONDP_EPCHFODLCPN_OFFSET))(this);
	}

	::System::Void FJBCGNBGHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COONBHLONDP_FJBCGNBGHPD_OFFSET))(this);
	}

	static ::System::Void FHCPOAENJDB(::COONBHLONDP_PAKFMHCCPMH* AENKGJDGGCL, ::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 PLKLDCKINMA, ::System::String* DLDIJMHBMAB)
	{
		return ((::System::Void(*)(::COONBHLONDP_PAKFMHCCPMH*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + COONBHLONDP_FHCPOAENJDB_OFFSET))(AENKGJDGGCL, MGCHIPOCFEC, PLKLDCKINMA, DLDIJMHBMAB);
	}
};
