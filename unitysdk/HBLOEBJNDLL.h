#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"

namespace UnityEngine { class Camera; }

#define HBLOEBJNDLL_AOGBCMJPPKG_OFFSET UNITYSDK_OFFSET(0x15C61E50)
#define HBLOEBJNDLL_BHIDLDKIPKK_OFFSET UNITYSDK_OFFSET(0x15C61B60)
#define HBLOEBJNDLL_CNCIACMIHPB_OFFSET UNITYSDK_OFFSET(0x15C619E0)
#define HBLOEBJNDLL_CNHKIFINHBB_OFFSET UNITYSDK_OFFSET(0x15C61920)
#define HBLOEBJNDLL_DLFJENPFKCD_OFFSET UNITYSDK_OFFSET(0x15C61F80)
#define HBLOEBJNDLL_JFDBOMOJBIM_OFFSET UNITYSDK_OFFSET(0x15C61DC0)
#define HBLOEBJNDLL_LGMPOKCDOAD_OFFSET UNITYSDK_OFFSET(0x15C62060)
#define HBLOEBJNDLL_OMLHIACKMBG_OFFSET UNITYSDK_OFFSET(0x15C61760)
#define HBLOEBJNDLL_PKOKFHMEBBF_OFFSET UNITYSDK_OFFSET(0x15C61D20)

inline static constexpr unsigned int HBLOEBJNDLL_TypeDefinitionIndex = 49649;

class HBLOEBJNDLL : public ::System::Object
{
public:
	static ::Unity::Mathematics::float2 OMLHIACKMBG(::Unity::Mathematics::float4x4& LGIIGKBOHCO, ::Unity::Mathematics::float3 FAMGHBDOHFM, ::Unity::Mathematics::float2 JJBBCLOIHFH, ::Unity::Mathematics::float2 OIGFLIKBDOK, ::Unity::Mathematics::float2 GAPIMKAGBGO)
	{
		return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float4x4&, ::Unity::Mathematics::float3, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + HBLOEBJNDLL_OMLHIACKMBG_OFFSET))(LGIIGKBOHCO, FAMGHBDOHFM, JJBBCLOIHFH, OIGFLIKBDOK, GAPIMKAGBGO);
	}

	static ::Unity::Mathematics::float2 CNHKIFINHBB(::Unity::Mathematics::float2 JNEBCFKKGFO, ::Unity::Mathematics::float2 JJBBCLOIHFH, ::Unity::Mathematics::float2 OIGFLIKBDOK, ::Unity::Mathematics::float2 GAPIMKAGBGO)
	{
		return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + HBLOEBJNDLL_CNHKIFINHBB_OFFSET))(JNEBCFKKGFO, JJBBCLOIHFH, OIGFLIKBDOK, GAPIMKAGBGO);
	}

	static ::Unity::Mathematics::float2 CNCIACMIHPB(::Unity::Mathematics::float4x4& LGIIGKBOHCO, ::Unity::Mathematics::float3 FAMGHBDOHFM, ::Unity::Mathematics::float2 JJBBCLOIHFH)
	{
		return ((::Unity::Mathematics::float2(*)(::Unity::Mathematics::float4x4&, ::Unity::Mathematics::float3, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + HBLOEBJNDLL_CNCIACMIHPB_OFFSET))(LGIIGKBOHCO, FAMGHBDOHFM, JJBBCLOIHFH);
	}

	static ::Unity::Mathematics::float4x4 BHIDLDKIPKK(::UnityEngine::Camera* INEDJHMBJOH)
	{
		return ((::Unity::Mathematics::float4x4(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + HBLOEBJNDLL_BHIDLDKIPKK_OFFSET))(INEDJHMBJOH);
	}

	static ::System::Single PKOKFHMEBBF(::Unity::Mathematics::float3 PCFDCCAFEGO, ::Unity::Mathematics::float3 MDIDIAOPKEI)
	{
		return ((::System::Single(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + HBLOEBJNDLL_PKOKFHMEBBF_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::System::Single JFDBOMOJBIM(::Unity::Mathematics::float3 PCFDCCAFEGO, ::Unity::Mathematics::float3 MDIDIAOPKEI)
	{
		return ((::System::Single(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + HBLOEBJNDLL_JFDBOMOJBIM_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}

	static ::Unity::Mathematics::float3 AOGBCMJPPKG(::Unity::Mathematics::float4x4& LGIIGKBOHCO, ::Unity::Mathematics::float3 FAMGHBDOHFM)
	{
		return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::float4x4&, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + HBLOEBJNDLL_AOGBCMJPPKG_OFFSET))(LGIIGKBOHCO, FAMGHBDOHFM);
	}

	static ::System::Boolean DLFJENPFKCD(::Unity::Mathematics::float3 INGBFNNCKDE, ::System::Single CFBMCOACGNF, ::System::Single FIMDGCCLIJC, ::System::Single EJGPHBOABCO, ::System::Single OBLDPCBHCMG)
	{
		return ((::System::Boolean(*)(::Unity::Mathematics::float3, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HBLOEBJNDLL_DLFJENPFKCD_OFFSET))(INGBFNNCKDE, CFBMCOACGNF, FIMDGCCLIJC, EJGPHBOABCO, OBLDPCBHCMG);
	}

	static ::System::Boolean LGMPOKCDOAD(::Unity::Mathematics::float4x4& LGIIGKBOHCO, ::Unity::Mathematics::float3 FAMGHBDOHFM)
	{
		return ((::System::Boolean(*)(::Unity::Mathematics::float4x4&, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + HBLOEBJNDLL_LGMPOKCDOAD_OFFSET))(LGIIGKBOHCO, FAMGHBDOHFM);
	}
};
