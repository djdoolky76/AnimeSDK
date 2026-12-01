#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCAIKJPIFFD;

#define INBLEIOKGDN_AKPFEILFLDP_OFFSET UNITYSDK_OFFSET(0x165A5470)
#define INBLEIOKGDN_CIJMILPBKGP_OFFSET UNITYSDK_OFFSET(0x165A54C0)
#define INBLEIOKGDN_GLHBNECEMEE_OFFSET UNITYSDK_OFFSET(0x165A5510)
#define INBLEIOKGDN_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x165A5520)
#define INBLEIOKGDN_NMKJIJNINJA_OFFSET UNITYSDK_OFFSET(0x165A5460)
#define INBLEIOKGDN__CTOR_OFFSET UNITYSDK_OFFSET(0x165A53C0)

inline static constexpr unsigned int INBLEIOKGDN_TypeDefinitionIndex = 70141;

class INBLEIOKGDN : public ::System::Object
{
public:
	static ::INBLEIOKGDN** StaticGet_HHFPBLEODDO()
	{
		return (::INBLEIOKGDN**)Il2CppClass::FromTypeDefinitionIndex(INBLEIOKGDN_TypeDefinitionIndex)->GetStaticField(0x531D0);
	}
	::NCAIKJPIFFD* NINCKKKECPF; // 0x10
	::System::UInt32 _OHBINBCHBAD_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INBLEIOKGDN__CTOR_OFFSET))(this);
	}

	::System::Void NMKJIJNINJA(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + INBLEIOKGDN_NMKJIJNINJA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AKPFEILFLDP(::System::UInt32 PJDJEOFHLGM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + INBLEIOKGDN_AKPFEILFLDP_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void CIJMILPBKGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INBLEIOKGDN_CIJMILPBKGP_OFFSET))(this);
	}

	::System::UInt32 GLHBNECEMEE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + INBLEIOKGDN_GLHBNECEMEE_OFFSET))(this);
	}

	static ::INBLEIOKGDN* IPICJNKPKLE()
	{
		return ((::INBLEIOKGDN*(*)())((::PBYTE)hIl2Cpp + INBLEIOKGDN_IPICJNKPKLE_OFFSET))();
	}
};
