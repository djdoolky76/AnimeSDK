#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Tuple_2.h"
#include "unitysdk/HGJNALDLAJA.h"
#include "unitysdk/NHIFKLEJFDH.h"
#include "unitysdk/System/Object.h"

class GGLHFOJDNJH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DKNGAOGHBMO_BIMNOLIGBLF_OFFSET UNITYSDK_OFFSET(0x19A209C0)
#define DKNGAOGHBMO_CKOKPMOOOIM_OFFSET UNITYSDK_OFFSET(0x19A209B0)
#define DKNGAOGHBMO_DBNCGMJEHNG_OFFSET UNITYSDK_OFFSET(0x19A20950)
#define DKNGAOGHBMO_DNDOIBEOFOA_OFFSET UNITYSDK_OFFSET(0x19A20A60)
#define DKNGAOGHBMO_JCCOIEKINOC_OFFSET UNITYSDK_OFFSET(0x19A20A70)
#define DKNGAOGHBMO_LPBCAOIOOAG_OFFSET UNITYSDK_OFFSET(0x19A20A00)
#define DKNGAOGHBMO__CTOR_OFFSET UNITYSDK_OFFSET(0x19A20060)

inline static constexpr unsigned int DKNGAOGHBMO_TypeDefinitionIndex = 48436;

class DKNGAOGHBMO : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::Tuple_2<::System::Int32, ::System::String*>>* HIEKIEGGJEP; // 0x10
	::GGLHFOJDNJH* HCJKLJHPOFG; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* IPHDAHGEMHG; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* PHGFMEIIBFO; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* OFNBMPNCHDF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Foundation::Tuple_2<::System::Int32, ::System::String*>>* CMAAOGAAJLB; // 0x38
	::System::Int32 MCEKMLOFKBK; // 0x40
	::System::Int32 MKCDKGGBCPE; // 0x44
	::HGJNALDLAJA GNFMDMHFKEL; // 0x48
	::System::Int32 _JHKNONFNBGE_k__BackingField; // 0x4C
	::System::Int32 KIEPGCGGCDH; // 0x50

	::System::Void _ctor(::GGLHFOJDNJH* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::GGLHFOJDNJH*))((::PBYTE)hIl2Cpp + DKNGAOGHBMO__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void CKOKPMOOOIM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DKNGAOGHBMO_CKOKPMOOOIM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DBNCGMJEHNG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNGAOGHBMO_DBNCGMJEHNG_OFFSET))(this);
	}

	::System::Void BIMNOLIGBLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNGAOGHBMO_BIMNOLIGBLF_OFFSET))(this);
	}

	::System::Void LPBCAOIOOAG(::NHIFKLEJFDH AFKCMPEHHGO)
	{
		return ((::System::Void(*)(::PVOID, ::NHIFKLEJFDH))((::PBYTE)hIl2Cpp + DKNGAOGHBMO_LPBCAOIOOAG_OFFSET))(this, AFKCMPEHHGO);
	}

	::System::Int32 DNDOIBEOFOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNGAOGHBMO_DNDOIBEOFOA_OFFSET))(this);
	}

	::System::Boolean JCCOIEKINOC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNGAOGHBMO_JCCOIEKINOC_OFFSET))(this);
	}
};
