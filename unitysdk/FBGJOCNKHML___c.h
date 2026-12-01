#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapGradientAlphaKey.h"
#include "unitysdk/NapGradientColorKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Keyframe.h"

namespace System { template <typename T> class Comparison_1; }

#define FBGJOCNKHML___C_IDGIMCNOALP_OFFSET UNITYSDK_OFFSET(0x16D65A50)
#define FBGJOCNKHML___C_INHFFPJLPMM_OFFSET UNITYSDK_OFFSET(0x16D65790)
#define FBGJOCNKHML___C_JMMDGNMBNIN_OFFSET UNITYSDK_OFFSET(0x16D65730)
#define FBGJOCNKHML___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16D656E0)
#define FBGJOCNKHML___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16D65720)

inline static constexpr unsigned int FBGJOCNKHML___c_TypeDefinitionIndex = 55704;

class FBGJOCNKHML___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FBGJOCNKHML___c_TypeDefinitionIndex)->GetStaticField(0x505E0);
	}
	static ::System::Comparison_1<::UnityEngine::Keyframe>** StaticGet___9__38_3()
	{
		return (::System::Comparison_1<::UnityEngine::Keyframe>**)Il2CppClass::FromTypeDefinitionIndex(FBGJOCNKHML___c_TypeDefinitionIndex)->GetStaticField(0x505E8);
	}
	static ::System::Comparison_1<::NapGradientColorKey>** StaticGet___9__35_0()
	{
		return (::System::Comparison_1<::NapGradientColorKey>**)Il2CppClass::FromTypeDefinitionIndex(FBGJOCNKHML___c_TypeDefinitionIndex)->GetStaticField(0x505F0);
	}
	static ::System::Comparison_1<::NapGradientAlphaKey>** StaticGet___9__35_1()
	{
		return (::System::Comparison_1<::NapGradientAlphaKey>**)Il2CppClass::FromTypeDefinitionIndex(FBGJOCNKHML___c_TypeDefinitionIndex)->GetStaticField(0x505F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBGJOCNKHML___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBGJOCNKHML___C__CTOR_OFFSET))(this);
	}

	::System::Int32 JMMDGNMBNIN(::NapGradientAlphaKey PCFDCCAFEGO, ::NapGradientAlphaKey MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::NapGradientAlphaKey, ::NapGradientAlphaKey))((::PBYTE)hIl2Cpp + FBGJOCNKHML___C_JMMDGNMBNIN_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 INHFFPJLPMM(::UnityEngine::Keyframe PCFDCCAFEGO, ::UnityEngine::Keyframe MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Keyframe, ::UnityEngine::Keyframe))((::PBYTE)hIl2Cpp + FBGJOCNKHML___C_INHFFPJLPMM_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 IDGIMCNOALP(::NapGradientColorKey PCFDCCAFEGO, ::NapGradientColorKey MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::NapGradientColorKey, ::NapGradientColorKey))((::PBYTE)hIl2Cpp + FBGJOCNKHML___C_IDGIMCNOALP_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
