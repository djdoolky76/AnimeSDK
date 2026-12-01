#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define IBEKDJFOHJE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x957190)
#define IBEKDJFOHJE_EQUALS_OFFSET UNITYSDK_OFFSET(0x957080)
#define IBEKDJFOHJE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x9571A0)
#define IBEKDJFOHJE_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x957230)
#define IBEKDJFOHJE_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x9572B0)
#define IBEKDJFOHJE__CTOR_OFFSET UNITYSDK_OFFSET(0x957030)

inline static constexpr unsigned int IBEKDJFOHJE_TypeDefinitionIndex = 98058;

struct alignas(4) IBEKDJFOHJE
{
	// static const ::System::Int32 EIACIMDCOAC = 0x8; // 0x0
	::System::Int32 HHLEADDGEKC; // 0x10
	::System::Int32 KJLLFPDIGCO; // 0x14
	::System::Int32 HAICLEBIMDP; // 0x18
	::System::Int32 JLAHNGFLJDC; // 0x1C
	::System::Int32 CJJKIKFPGHP; // 0x20
	::System::Int32 JCEMDICONBB; // 0x24
	::System::Int32 IMOFBMMGPEC; // 0x28
	::System::Int32 IFMGIMADPBA; // 0x2C
	::System::Boolean MCNFMPFIPEI; // 0x30

	::System::Void _ctor(::System::Int32 HKENONFCLOO, ::System::Int32 FOOAGJLGPON, ::System::Int32 PICEKOAKGDC, ::System::Int32 PENEAIGBMKL, ::System::Int32 BHJJPKDNNBF, ::System::Int32 ODOHHHFBBJL, ::System::Int32 LGLMPHKIANA, ::System::Int32 DBJADKCJFIN, ::System::Boolean HGEDPIMMINF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + IBEKDJFOHJE__CTOR_OFFSET))(this, HKENONFCLOO, FOOAGJLGPON, PICEKOAKGDC, PENEAIGBMKL, BHJJPKDNNBF, ODOHHHFBBJL, LGLMPHKIANA, DBJADKCJFIN, HGEDPIMMINF);
	}

	/*
	::System::Boolean Equals(::IBEKDJFOHJE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::IBEKDJFOHJE))((::PBYTE)hIl2Cpp + IBEKDJFOHJE_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IBEKDJFOHJE_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEKDJFOHJE_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + IBEKDJFOHJE_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEKDJFOHJE_KFOEDOONLKE_OFFSET))(this);
	}
};
