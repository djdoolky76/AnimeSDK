#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJPLAPJFOHK.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define APHKDBKPECB_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x13A9AB60)
#define APHKDBKPECB_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x13A9A9F0)
#define APHKDBKPECB_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x13A9AF90)
#define APHKDBKPECB_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x13A9B020)
#define APHKDBKPECB_PABIHHHOFOD_OFFSET UNITYSDK_OFFSET(0x13A9AE50)
#define APHKDBKPECB_PMPKBAPBAPK_OFFSET UNITYSDK_OFFSET(0x13A9AF00)
#define APHKDBKPECB__CTOR_OFFSET UNITYSDK_OFFSET(0x13A9A840)

inline static constexpr unsigned int APHKDBKPECB_TypeDefinitionIndex = 72363;

class APHKDBKPECB : public ::EJPLAPJFOHK
{
public:
	::Il2CppArray<::System::Int32>* BIKHFCJDMPH; // 0x20
	::System::Collections::Generic::List_1<::EJPLAPJFOHK*>* MGBODOGKAFO; // 0x28
	::System::Collections::Generic::HashSet_1<::EJPLAPJFOHK*>* OBODJGNOKIE; // 0x30

	::System::Void _ctor(::Il2CppArray<::System::Int32>* BIKHFCJDMPH, ::Il2CppArray<::EJPLAPJFOHK*>* MGBODOGKAFO)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::EJPLAPJFOHK*>*))((::PBYTE)hIl2Cpp + APHKDBKPECB__CTOR_OFFSET))(this, BIKHFCJDMPH, MGBODOGKAFO);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APHKDBKPECB_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APHKDBKPECB_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void PABIHHHOFOD(::EJPLAPJFOHK* DPONFKFHMHB)
	{
		return ((::System::Void(*)(::PVOID, ::EJPLAPJFOHK*))((::PBYTE)hIl2Cpp + APHKDBKPECB_PABIHHHOFOD_OFFSET))(this, DPONFKFHMHB);
	}

	::System::Void PMPKBAPBAPK(::EJPLAPJFOHK* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EJPLAPJFOHK*))((::PBYTE)hIl2Cpp + APHKDBKPECB_PMPKBAPBAPK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APHKDBKPECB_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APHKDBKPECB_MKGPILMNMEJ_OFFSET))(this);
	}
};
