#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BGCMPHADKIC;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FBBDKDJFAGN_INDGAEEBLED_OFFSET UNITYSDK_OFFSET(0x19F56230)
#define FBBDKDJFAGN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x19F56060)
#define FBBDKDJFAGN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19F55FE0)
#define FBBDKDJFAGN__CTOR_OFFSET UNITYSDK_OFFSET(0x19F55FD0)

inline static constexpr unsigned int FBBDKDJFAGN_TypeDefinitionIndex = 43863;

class FBBDKDJFAGN : public ::System::Object
{
public:
	// static const ::System::Int32 LAJHIHKHNKF = 0x1E; // 0x0
	::System::Collections::Generic::List_1<::BGCMPHADKIC*>* GMDFHNBNGMF; // 0x10
	::System::Single GIPNKEEBEMD; // 0x18
	::System::UInt32 MLPPMNPLPFD; // 0x1C
	::System::Int32 NJPCEKJAMMC; // 0x20
	::System::Single MIKGJBPELFH; // 0x24
	::System::Int32 KOKHEOLAANA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDKDJFAGN__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDKDJFAGN_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBDKDJFAGN_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void INDGAEEBLED(::MoleMole::Battle::Entity* KDGLIEKCDJB, ::System::Single HLNNHJCFDBI, ::System::Int32 FHKEBNOIBLN, ::System::UInt32 HMNANDCLLKL, ::System::Single CANEGBODBDN, ::System::Int32 MFEABNLEODM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Int32, ::System::UInt32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + FBBDKDJFAGN_INDGAEEBLED_OFFSET))(this, KDGLIEKCDJB, HLNNHJCFDBI, FHKEBNOIBLN, HMNANDCLLKL, CANEGBODBDN, MFEABNLEODM);
	}
};
