#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEDLNCLJHJD.h"
#include "unitysdk/HJANKPJGHHG.h"

class MFMJJPPCBLI;

#define MPKICJEMKEI_BDFKMNMPLLH_OFFSET UNITYSDK_OFFSET(0x1D2496B0)
#define MPKICJEMKEI_GDLAODICKMA_OFFSET UNITYSDK_OFFSET(0x1D249690)
#define MPKICJEMKEI_JDLDNFMGOAH_OFFSET UNITYSDK_OFFSET(0x1D249680)
#define MPKICJEMKEI_MPDHPGEEGKI_OFFSET UNITYSDK_OFFSET(0x1D249670)
#define MPKICJEMKEI_OCPCFFBHHGI_OFFSET UNITYSDK_OFFSET(0x1D2496A0)
#define MPKICJEMKEI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D249750)
#define MPKICJEMKEI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D249740)
#define MPKICJEMKEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2496C0)

inline static constexpr unsigned int MPKICJEMKEI_TypeDefinitionIndex = 15733;

class MPKICJEMKEI : public ::CEDLNCLJHJD
{
public:
	static ::System::Int32* StaticGet_NPCNNFPKINH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MPKICJEMKEI_TypeDefinitionIndex)->GetStaticField(0x3ED0);
	}
	::Il2CppArray<::System::Int32>* _EEBLOCCBKDM_k__BackingField; // 0xE0

	::System::Void _ctor(::HJANKPJGHHG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HJANKPJGHHG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MPKICJEMKEI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPKICJEMKEI__CCTOR_OFFSET))();
	}

	::Il2CppArray<::System::Int32>* MPDHPGEEGKI()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKICJEMKEI_MPDHPGEEGKI_OFFSET))(this);
	}

	::System::Int32 JDLDNFMGOAH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKICJEMKEI_JDLDNFMGOAH_OFFSET))(this);
	}

	::System::Int32 GDLAODICKMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKICJEMKEI_GDLAODICKMA_OFFSET))(this);
	}

	::System::Boolean OCPCFFBHHGI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKICJEMKEI_OCPCFFBHHGI_OFFSET))(this);
	}

	::System::Int32 BDFKMNMPLLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKICJEMKEI_BDFKMNMPLLH_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPKICJEMKEI_PJOICDKBJKE_OFFSET))(this);
	}
};
