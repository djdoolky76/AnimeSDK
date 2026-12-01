#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/JNECMMGMDCN.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CNCEDJHGFGO;
namespace MoleMole::Battle { class Entity; }

#define JNEFDCOGJJB_ABCJDLLJAIM_OFFSET UNITYSDK_OFFSET(0x4E2330)
#define JNEFDCOGJJB_BABNOMBAEFE_OFFSET UNITYSDK_OFFSET(0x394CA0)
#define JNEFDCOGJJB_IDKOPANOIJJ_OFFSET UNITYSDK_OFFSET(0x3909D0)
#define JNEFDCOGJJB_IKDFHBINIBL_OFFSET UNITYSDK_OFFSET(0x8618E0)
#define JNEFDCOGJJB_JCNNMGNKLBK_OFFSET UNITYSDK_OFFSET(0x409D70)
#define JNEFDCOGJJB_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x861860)
#define JNEFDCOGJJB_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x8618A0)
#define JNEFDCOGJJB_KCAINOGDCDO_OFFSET UNITYSDK_OFFSET(0x4E23C0)
#define JNEFDCOGJJB_MDGEAPIIHMM_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define JNEFDCOGJJB_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x861980)
#define JNEFDCOGJJB__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F1CBE0)
#define JNEFDCOGJJB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x861800)
#define JNEFDCOGJJB__CTOR_2_OFFSET UNITYSDK_OFFSET(0x861810)
#define JNEFDCOGJJB__CTOR_3_OFFSET UNITYSDK_OFFSET(0x861850)
#define JNEFDCOGJJB__CTOR_OFFSET UNITYSDK_OFFSET(0x8617E0)

inline static constexpr unsigned int JNEFDCOGJJB_TypeDefinitionIndex = 52822;

struct alignas(8) JNEFDCOGJJB
{
	static ::JNEFDCOGJJB* StaticGet_NACJHCGLLJJ()
	{
		return (::JNEFDCOGJJB*)Il2CppClass::FromTypeDefinitionIndex(JNEFDCOGJJB_TypeDefinitionIndex)->GetStaticField(0x51EA0);
	}
	::MoleMole::Battle::Entity* PCMGOIDOAPE; // 0x10
	::System::Int32 IMDPAPLHGKF; // 0x18
	::System::Int32 FLHGIKFEMDM; // 0x1C
	::System::Boolean HBPKLKCFHLC; // 0x20

	::System::Void _ctor(::MoleMole::Battle::Entity* BLCJIDCNOJE, ::System::Int32 MDOFOIDLCBM, ::System::Int32 KAOEMJJPAGI, ::System::Boolean DFMMOBBCIIA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + JNEFDCOGJJB__CTOR_OFFSET))(this, BLCJIDCNOJE, MDOFOIDLCBM, KAOEMJJPAGI, DFMMOBBCIIA);
	}

	::System::Void _ctor_1(::CNCEDJHGFGO* GNAPANHMBHO)
	{
		return ((::System::Void(*)(::PVOID, ::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + JNEFDCOGJJB__CTOR_1_OFFSET))(this, GNAPANHMBHO);
	}

	::System::Void _ctor_2(::GGDFJOBIIIC LLNGCCIGHMJ)
	{
		return ((::System::Void(*)(::PVOID, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + JNEFDCOGJJB__CTOR_2_OFFSET))(this, LLNGCCIGHMJ);
	}

	::System::Void _ctor_3(::MoleMole::Battle::Entity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JNEFDCOGJJB__CTOR_3_OFFSET))(this, BLCJIDCNOJE);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNEFDCOGJJB__CCTOR_OFFSET))();
	}

	::System::Int32 IDKOPANOIJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNEFDCOGJJB_IDKOPANOIJJ_OFFSET))(this);
	}

	::UnityEngine::Quaternion JJCHOBDAPPK(::JNECMMGMDCN LEPOKDCAPED)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::JNECMMGMDCN))((::PBYTE)hIl2Cpp + JNEFDCOGJJB_JJCHOBDAPPK_OFFSET))(this, LEPOKDCAPED);
	}

	::System::Boolean JCNNMGNKLBK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNEFDCOGJJB_JCNNMGNKLBK_OFFSET))(this);
	}

	::UnityEngine::Vector3 JNAMGHCJDAL(::JNECMMGMDCN LEPOKDCAPED)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::JNECMMGMDCN))((::PBYTE)hIl2Cpp + JNEFDCOGJJB_JNAMGHCJDAL_OFFSET))(this, LEPOKDCAPED);
	}

	::System::Boolean IKDFHBINIBL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNEFDCOGJJB_IKDFHBINIBL_OFFSET))(this);
	}

	::System::Void KCAINOGDCDO(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNEFDCOGJJB_KCAINOGDCDO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ABCJDLLJAIM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNEFDCOGJJB_ABCJDLLJAIM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JNEFDCOGJJB_PFNHGPFCJCD_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* MDGEAPIIHMM()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNEFDCOGJJB_MDGEAPIIHMM_OFFSET))(this);
	}

	::System::Int32 BABNOMBAEFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNEFDCOGJJB_BABNOMBAEFE_OFFSET))(this);
	}
};
