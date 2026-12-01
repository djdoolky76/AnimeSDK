#pragma once
#include "unitysdk/unitysdk.h"

class CHHJIBHNHEI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PBENGOOKILA_BINMCOBIDEF_OFFSET UNITYSDK_OFFSET(0x15387260)
#define PBENGOOKILA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15386A50)
#define PBENGOOKILA_FOIGOIEFMIE_OFFSET UNITYSDK_OFFSET(0x153872F0)
#define PBENGOOKILA_HLCFNLKCPFC_OFFSET UNITYSDK_OFFSET(0x15386DB0)
#define PBENGOOKILA_JGOBHCLADOL_OFFSET UNITYSDK_OFFSET(0x153872E0)
#define PBENGOOKILA_KAGJBAOGHJF_OFFSET UNITYSDK_OFFSET(0x15387180)
#define PBENGOOKILA_LLHJPHEGLOL_OFFSET UNITYSDK_OFFSET(0x15386CC0)
#define PBENGOOKILA_MHFLFLGHADM_OFFSET UNITYSDK_OFFSET(0x15386CD0)
#define PBENGOOKILA_ONCREATE_OFFSET UNITYSDK_OFFSET(0x15386A90)
#define PBENGOOKILA_UPDATE_OFFSET UNITYSDK_OFFSET(0x15386AD0)
#define PBENGOOKILA__CTOR_OFFSET UNITYSDK_OFFSET(0x15386C40)

inline static constexpr unsigned int PBENGOOKILA_TypeDefinitionIndex = 86689;

class PBENGOOKILA
{
public:
	::System::Collections::Generic::List_1<::CHHJIBHNHEI*>* NNPKLAIHNCL; // 0x10
	::CHHJIBHNHEI* IKMDAICGMLN; // 0x18
	::System::Boolean _LEFCHKCPBFH_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBENGOOKILA__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBENGOOKILA_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBENGOOKILA_ONCREATE_OFFSET))(this);
	}

	::System::Void Update(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PBENGOOKILA_UPDATE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean LLHJPHEGLOL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBENGOOKILA_LLHJPHEGLOL_OFFSET))(this);
	}

	::System::Boolean MHFLFLGHADM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBENGOOKILA_MHFLFLGHADM_OFFSET))(this);
	}

	::System::Void HLCFNLKCPFC(::System::Int32 HKHLJJOKMAH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBENGOOKILA_HLCFNLKCPFC_OFFSET))(this, HKHLJJOKMAH);
	}

	::System::Void BINMCOBIDEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBENGOOKILA_BINMCOBIDEF_OFFSET))(this);
	}

	::CHHJIBHNHEI* JGOBHCLADOL()
	{
		return ((::CHHJIBHNHEI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBENGOOKILA_JGOBHCLADOL_OFFSET))(this);
	}

	::System::Void KAGJBAOGHJF(::CHHJIBHNHEI* DBGEOHCENDI)
	{
		return ((::System::Void(*)(::PVOID, ::CHHJIBHNHEI*))((::PBYTE)hIl2Cpp + PBENGOOKILA_KAGJBAOGHJF_OFFSET))(this, DBGEOHCENDI);
	}

	::System::Void FOIGOIEFMIE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PBENGOOKILA_FOIGOIEFMIE_OFFSET))(this, HNKPIJBBEMN);
	}
};
