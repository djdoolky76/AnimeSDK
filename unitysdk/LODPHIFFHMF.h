#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CBAJCOHGFKA.h"
#include "unitysdk/CLLNGBLDAAB.h"
#include "unitysdk/HLGMHEFKLCD.h"
#include "unitysdk/KLGDAGNCMGB.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NMDHEKDLNOA;

#define LODPHIFFHMF_GEGMCFJKKEG_OFFSET UNITYSDK_OFFSET(0x15F33770)
#define LODPHIFFHMF_GLKPJOHPNNE_OFFSET UNITYSDK_OFFSET(0x15F33B50)
#define LODPHIFFHMF_KAFGCIJGEAK_OFFSET UNITYSDK_OFFSET(0x15F33680)
#define LODPHIFFHMF_MDCHJBICCNB_OFFSET UNITYSDK_OFFSET(0x15F33A20)

inline static constexpr unsigned int LODPHIFFHMF_TypeDefinitionIndex = 68123;

class LODPHIFFHMF : public ::System::Object
{
public:
	static ::HLGMHEFKLCD KAFGCIJGEAK(::HLGMHEFKLCD& GNMOLAKKHKG, ::UnityEngine::Matrix4x4& FFGJHCKLDFF)
	{
		return ((::HLGMHEFKLCD(*)(::HLGMHEFKLCD&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + LODPHIFFHMF_KAFGCIJGEAK_OFFSET))(GNMOLAKKHKG, FFGJHCKLDFF);
	}

	static ::CBAJCOHGFKA GEGMCFJKKEG(::CBAJCOHGFKA& GNMOLAKKHKG, ::UnityEngine::Matrix4x4& FFGJHCKLDFF)
	{
		return ((::CBAJCOHGFKA(*)(::CBAJCOHGFKA&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + LODPHIFFHMF_GEGMCFJKKEG_OFFSET))(GNMOLAKKHKG, FFGJHCKLDFF);
	}

	static ::UnityEngine::Matrix4x4 MDCHJBICCNB(::UnityEngine::Vector3& FAMHCMKDHNF, ::UnityEngine::Quaternion& GPFCLIJHAMB)
	{
		return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + LODPHIFFHMF_MDCHJBICCNB_OFFSET))(FAMHCMKDHNF, GPFCLIJHAMB);
	}

	static ::System::Boolean GLKPJOHPNNE(::System::Int32 CJDHHKACOIJ, ::NMDHEKDLNOA*& GBPMIGIMJBB, ::KLGDAGNCMGB& CBDDMPJBCKL, ::KLGDAGNCMGB& PENADKMHHOH, ::CLLNGBLDAAB& FAOBLKLBCNA)
	{
		return ((::System::Boolean(*)(::System::Int32, ::NMDHEKDLNOA*&, ::KLGDAGNCMGB&, ::KLGDAGNCMGB&, ::CLLNGBLDAAB&))((::PBYTE)hIl2Cpp + LODPHIFFHMF_GLKPJOHPNNE_OFFSET))(CJDHHKACOIJ, GBPMIGIMJBB, CBDDMPJBCKL, PENADKMHHOH, FAOBLKLBCNA);
	}
};
