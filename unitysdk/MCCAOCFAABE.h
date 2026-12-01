#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJPLAPJFOHK.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MCCAOCFAABE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15A5E2B0)
#define MCCAOCFAABE_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x15A5E140)
#define MCCAOCFAABE_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x15A5E770)
#define MCCAOCFAABE_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x15A5E650)
#define MCCAOCFAABE_PABIHHHOFOD_OFFSET UNITYSDK_OFFSET(0x15A5E5A0)
#define MCCAOCFAABE_PMPKBAPBAPK_OFFSET UNITYSDK_OFFSET(0x15A5E6E0)
#define MCCAOCFAABE__CTOR_OFFSET UNITYSDK_OFFSET(0x15A5DF90)

inline static constexpr unsigned int MCCAOCFAABE_TypeDefinitionIndex = 51818;

class MCCAOCFAABE : public ::EJPLAPJFOHK
{
public:
	::System::Collections::Generic::HashSet_1<::EJPLAPJFOHK*>* OBODJGNOKIE; // 0x20
	::Il2CppArray<::System::Int32>* BIKHFCJDMPH; // 0x28
	::System::Collections::Generic::List_1<::EJPLAPJFOHK*>* MGBODOGKAFO; // 0x30

	::System::Void _ctor(::Il2CppArray<::System::Int32>* BIKHFCJDMPH, ::Il2CppArray<::EJPLAPJFOHK*>* MGBODOGKAFO)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::EJPLAPJFOHK*>*))((::PBYTE)hIl2Cpp + MCCAOCFAABE__CTOR_OFFSET))(this, BIKHFCJDMPH, MGBODOGKAFO);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCCAOCFAABE_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCCAOCFAABE_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void PABIHHHOFOD(::EJPLAPJFOHK* DPONFKFHMHB)
	{
		return ((::System::Void(*)(::PVOID, ::EJPLAPJFOHK*))((::PBYTE)hIl2Cpp + MCCAOCFAABE_PABIHHHOFOD_OFFSET))(this, DPONFKFHMHB);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCCAOCFAABE_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void PMPKBAPBAPK(::EJPLAPJFOHK* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EJPLAPJFOHK*))((::PBYTE)hIl2Cpp + MCCAOCFAABE_PMPKBAPBAPK_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCCAOCFAABE_MJANMCIGDEN_OFFSET))(this);
	}
};
