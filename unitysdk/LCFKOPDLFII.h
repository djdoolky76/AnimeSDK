#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/LCFKOPDLFII_IOMKEEAMCGI.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LCFKOPDLFII_PFAEBCAAPPM;
namespace UnityEngine { class Collider; }

#define LCFKOPDLFII_COFKGLBFJED_OFFSET UNITYSDK_OFFSET(0x180C2600)
#define LCFKOPDLFII_EAGLLGFHEBP_OFFSET UNITYSDK_OFFSET(0x180C2680)
#define LCFKOPDLFII_LMBNPHPFBJN_OFFSET UNITYSDK_OFFSET(0x8451D0)
#define LCFKOPDLFII__CCTOR_OFFSET UNITYSDK_OFFSET(0x180C2530)
#define LCFKOPDLFII__CTOR_OFFSET UNITYSDK_OFFSET(0x8451C0)

inline static constexpr unsigned int LCFKOPDLFII_TypeDefinitionIndex = 81782;

struct alignas(8) LCFKOPDLFII
{
	static ::LCFKOPDLFII_PFAEBCAAPPM** StaticGet_NFKKMEIDDMC()
	{
		return (::LCFKOPDLFII_PFAEBCAAPPM**)Il2CppClass::FromTypeDefinitionIndex(LCFKOPDLFII_TypeDefinitionIndex)->GetStaticField(0x51F80);
	}
	static ::LCFKOPDLFII_PFAEBCAAPPM** StaticGet_CJABLBMGEDG()
	{
		return (::LCFKOPDLFII_PFAEBCAAPPM**)Il2CppClass::FromTypeDefinitionIndex(LCFKOPDLFII_TypeDefinitionIndex)->GetStaticField(0x51F88);
	}
	static ::LCFKOPDLFII_PFAEBCAAPPM** StaticGet_GJDJCBFGAEH()
	{
		return (::LCFKOPDLFII_PFAEBCAAPPM**)Il2CppClass::FromTypeDefinitionIndex(LCFKOPDLFII_TypeDefinitionIndex)->GetStaticField(0x51F90);
	}
	static ::LCFKOPDLFII_PFAEBCAAPPM** StaticGet_GCMDNMCJLGH()
	{
		return (::LCFKOPDLFII_PFAEBCAAPPM**)Il2CppClass::FromTypeDefinitionIndex(LCFKOPDLFII_TypeDefinitionIndex)->GetStaticField(0x51F98);
	}
	static ::UnityEngine::Color* StaticGet_MJGLKEPPOOA()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(LCFKOPDLFII_TypeDefinitionIndex)->GetStaticField(0x143A0);
	}
	static ::UnityEngine::Color* StaticGet_AHBKLBIMGAC()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(LCFKOPDLFII_TypeDefinitionIndex)->GetStaticField(0x143B0);
	}
	::System::Single HACCGKFLJFP; // 0x10
	::System::Boolean HMIMEGPFKOP; // 0x14
	::System::Byte _padding0[0x3];
	::LCFKOPDLFII_PFAEBCAAPPM* GBFMNCAGJNO; // 0x18

	::System::Void _ctor(::UnityEngine::Collider* ECPAKIFJBGP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + LCFKOPDLFII__CTOR_OFFSET))(this, ECPAKIFJBGP);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCFKOPDLFII__CCTOR_OFFSET))();
	}

	static ::System::Single COFKGLBFJED(::UnityEngine::Vector3 FPKAHLPGPBG)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LCFKOPDLFII_COFKGLBFJED_OFFSET))(FPKAHLPGPBG);
	}

	static ::UnityEngine::Color EAGLLGFHEBP(::System::Single FMFNCMCILOL)
	{
		return ((::UnityEngine::Color(*)(::System::Single))((::PBYTE)hIl2Cpp + LCFKOPDLFII_EAGLLGFHEBP_OFFSET))(FMFNCMCILOL);
	}

	::System::Single LMBNPHPFBJN(::UnityEngine::Collider* ECPAKIFJBGP, ::LCFKOPDLFII_IOMKEEAMCGI& HHDLKKEKKGO)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Collider*, ::LCFKOPDLFII_IOMKEEAMCGI&))((::PBYTE)hIl2Cpp + LCFKOPDLFII_LMBNPHPFBJN_OFFSET))(this, ECPAKIFJBGP, HHDLKKEKKGO);
	}
};
