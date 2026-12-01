#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BOEKEBMEPDE_GHDBBALLPLE_OFFSET UNITYSDK_OFFSET(0x1847E8F0)
#define BOEKEBMEPDE_JEPHPLLKHBD_OFFSET UNITYSDK_OFFSET(0x1847E950)
#define BOEKEBMEPDE_JJDFLKAMJCA_OFFSET UNITYSDK_OFFSET(0x1847EB30)
#define BOEKEBMEPDE_OHAHOFHNFFL_OFFSET UNITYSDK_OFFSET(0x1847E760)
#define BOEKEBMEPDE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1847E2C0)
#define BOEKEBMEPDE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1847E2B0)
#define BOEKEBMEPDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1847E2A0)

inline static constexpr unsigned int BOEKEBMEPDE_TypeDefinitionIndex = 42769;

class BOEKEBMEPDE : public ::System::Object
{
public:
	static ::BOEKEBMEPDE** StaticGet__OALJLBMOELD_k__BackingField()
	{
		return (::BOEKEBMEPDE**)Il2CppClass::FromTypeDefinitionIndex(BOEKEBMEPDE_TypeDefinitionIndex)->GetStaticField(0x47FA0);
	}
	static ::BOEKEBMEPDE** StaticGet__OGIPHDJANEB_k__BackingField()
	{
		return (::BOEKEBMEPDE**)Il2CppClass::FromTypeDefinitionIndex(BOEKEBMEPDE_TypeDefinitionIndex)->GetStaticField(0x47FA8);
	}
	static ::System::Collections::Generic::Dictionary_2<::Share::EItemType, ::System::Boolean>** StaticGet_PDIAGLNJOMJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::Share::EItemType, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BOEKEBMEPDE_TypeDefinitionIndex)->GetStaticField(0x47FB0);
	}
	::System::Collections::Generic::Dictionary_2<::Share::EItemType, ::System::Boolean>* DJMJJLLLBJF; // 0x10
	::System::Boolean LJFMMNIJHPH; // 0x18
	::System::Boolean LDIPECBBHAF; // 0x19

	::System::Void _ctor(::System::Boolean AEHKOPOGPFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BOEKEBMEPDE__CTOR_OFFSET))(this, AEHKOPOGPFE);
	}

	::System::Void _ctor_1(::System::Boolean AEHKOPOGPFE, ::System::Boolean BFFDPMPPADB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BOEKEBMEPDE__CTOR_1_OFFSET))(this, AEHKOPOGPFE, BFFDPMPPADB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOEKEBMEPDE__CCTOR_OFFSET))();
	}

	::BOEKEBMEPDE* OHAHOFHNFFL(::Share::EItemType MKDPBNNJMCJ, ::System::Boolean AJFEGCIIIFK)
	{
		return ((::BOEKEBMEPDE*(*)(::PVOID, ::Share::EItemType, ::System::Boolean))((::PBYTE)hIl2Cpp + BOEKEBMEPDE_OHAHOFHNFFL_OFFSET))(this, MKDPBNNJMCJ, AJFEGCIIIFK);
	}

	static ::BOEKEBMEPDE* GHDBBALLPLE()
	{
		return ((::BOEKEBMEPDE*(*)())((::PBYTE)hIl2Cpp + BOEKEBMEPDE_GHDBBALLPLE_OFFSET))();
	}

	::System::Boolean JEPHPLLKHBD(::Share::EItemType MKDPBNNJMCJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::Share::EItemType))((::PBYTE)hIl2Cpp + BOEKEBMEPDE_JEPHPLLKHBD_OFFSET))(this, MKDPBNNJMCJ);
	}

	static ::BOEKEBMEPDE* JJDFLKAMJCA()
	{
		return ((::BOEKEBMEPDE*(*)())((::PBYTE)hIl2Cpp + BOEKEBMEPDE_JJDFLKAMJCA_OFFSET))();
	}
};
