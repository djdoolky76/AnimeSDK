#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFFNLFMJMKJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Function/FixedPolynomial.h"
#include "unitysdk/UnityEngine/Keyframe.h"

#define KFDDKEGIKJF_ACHICHNDLGA_OFFSET UNITYSDK_OFFSET(0x1C9A1600)
#define KFDDKEGIKJF_ECNKLILNKJA_OFFSET UNITYSDK_OFFSET(0x1C9A1940)
#define KFDDKEGIKJF_FFFHFAPCGJL_OFFSET UNITYSDK_OFFSET(0x1C9A18C0)
#define KFDDKEGIKJF_FOLDLJOJOMG_OFFSET UNITYSDK_OFFSET(0x1C9A1470)
#define KFDDKEGIKJF_IKGGCOMLAOJ_OFFSET UNITYSDK_OFFSET(0x1C9A15A0)
#define KFDDKEGIKJF_KDDFHDNPDLE_OFFSET UNITYSDK_OFFSET(0x1C9A1790)
#define KFDDKEGIKJF_OCOLFBDDPFN_OFFSET UNITYSDK_OFFSET(0x1C9A1660)
#define KFDDKEGIKJF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C9A0FC0)

inline static constexpr unsigned int KFDDKEGIKJF_TypeDefinitionIndex = 91024;

class KFDDKEGIKJF : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_MOPLFPJDGHL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KFDDKEGIKJF_TypeDefinitionIndex)->GetStaticField(0xE970);
	}
	static ::System::Int32* StaticGet_JCMFIKCIDPA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KFDDKEGIKJF_TypeDefinitionIndex)->GetStaticField(0xE974);
	}
	static ::System::Int32* StaticGet_AJCEJOOOFCE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KFDDKEGIKJF_TypeDefinitionIndex)->GetStaticField(0xE978);
	}
	// static const ::System::Single KCDIDBICPPO; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFDDKEGIKJF__CCTOR_OFFSET))();
	}

	static ::System::Int32 FOLDLJOJOMG(::PFFNLFMJMKJ EDLHIBBHHIK)
	{
		return ((::System::Int32(*)(::PFFNLFMJMKJ))((::PBYTE)hIl2Cpp + KFDDKEGIKJF_FOLDLJOJOMG_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Single IKGGCOMLAOJ(::UnityEngine::Keyframe& OCKAEMJOECI)
	{
		return ((::System::Single(*)(::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + KFDDKEGIKJF_IKGGCOMLAOJ_OFFSET))(OCKAEMJOECI);
	}

	static ::System::Single ACHICHNDLGA(::UnityEngine::Keyframe& OCKAEMJOECI)
	{
		return ((::System::Single(*)(::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + KFDDKEGIKJF_ACHICHNDLGA_OFFSET))(OCKAEMJOECI);
	}

	static ::System::Int32 OCOLFBDDPFN(::PFFNLFMJMKJ EDLHIBBHHIK)
	{
		return ((::System::Int32(*)(::PFFNLFMJMKJ))((::PBYTE)hIl2Cpp + KFDDKEGIKJF_OCOLFBDDPFN_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Int32 KDDFHDNPDLE(::PFFNLFMJMKJ EDLHIBBHHIK)
	{
		return ((::System::Int32(*)(::PFFNLFMJMKJ))((::PBYTE)hIl2Cpp + KFDDKEGIKJF_KDDFHDNPDLE_OFFSET))(EDLHIBBHHIK);
	}

	static ::PFFNLFMJMKJ FFFHFAPCGJL(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::PFFNLFMJMKJ(*)(::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + KFDDKEGIKJF_FFFHFAPCGJL_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}

	static ::Foundation::Function::FixedPolynomial ECNKLILNKJA(::System::Single LCJHGKKBKOA, ::System::Single LJEMIMLABNK)
	{
		return ((::Foundation::Function::FixedPolynomial(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KFDDKEGIKJF_ECNKLILNKJA_OFFSET))(LCJHGKKBKOA, LJEMIMLABNK);
	}
};
