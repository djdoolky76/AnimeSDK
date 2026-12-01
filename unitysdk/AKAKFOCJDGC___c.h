#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple.h"

class BoneAdjust;

#define AKAKFOCJDGC___C_DPOFFCHNKKD_OFFSET UNITYSDK_OFFSET(0x179BC220)
#define AKAKFOCJDGC___C_EPIGMBCCNDH_OFFSET UNITYSDK_OFFSET(0x179BC200)
#define AKAKFOCJDGC___C_ICLAIDHJFHC_OFFSET UNITYSDK_OFFSET(0x179BC1C0)
#define AKAKFOCJDGC___C_NODCAGOHGLC_OFFSET UNITYSDK_OFFSET(0x179BC250)
#define AKAKFOCJDGC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x179BC170)
#define AKAKFOCJDGC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x179BC1B0)

inline static constexpr unsigned int AKAKFOCJDGC___c_TypeDefinitionIndex = 54407;

class AKAKFOCJDGC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AKAKFOCJDGC___c_TypeDefinitionIndex)->GetStaticField(0x3D3C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKAKFOCJDGC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAKFOCJDGC___C__CTOR_OFFSET))(this);
	}

	::System::Void ICLAIDHJFHC(::BoneAdjust* KMJLHGMCHEI, ::System::ValueTuple BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::BoneAdjust*, ::System::ValueTuple))((::PBYTE)hIl2Cpp + AKAKFOCJDGC___C_ICLAIDHJFHC_OFFSET))(this, KMJLHGMCHEI, BAOFJNDGGCL);
	}

	::System::Void EPIGMBCCNDH(::BoneAdjust* KMJLHGMCHEI, ::System::Boolean MOGDPCNKBKO)
	{
		return ((::System::Void(*)(::PVOID, ::BoneAdjust*, ::System::Boolean))((::PBYTE)hIl2Cpp + AKAKFOCJDGC___C_EPIGMBCCNDH_OFFSET))(this, KMJLHGMCHEI, MOGDPCNKBKO);
	}

	::System::Void DPOFFCHNKKD(::BoneAdjust* KMJLHGMCHEI, ::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::BoneAdjust*, ::System::Boolean))((::PBYTE)hIl2Cpp + AKAKFOCJDGC___C_DPOFFCHNKKD_OFFSET))(this, KMJLHGMCHEI, AJFEGCIIIFK);
	}

	::System::Void NODCAGOHGLC(::BoneAdjust* KMJLHGMCHEI, ::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::BoneAdjust*, ::System::Boolean))((::PBYTE)hIl2Cpp + AKAKFOCJDGC___C_NODCAGOHGLC_OFFSET))(this, KMJLHGMCHEI, GBKFBFNDLCL);
	}
};
