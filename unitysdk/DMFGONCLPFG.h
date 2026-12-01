#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOOFBBAAHMC;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DMFGONCLPFG_DEJLGGKPDEN_OFFSET UNITYSDK_OFFSET(0x13277A30)
#define DMFGONCLPFG_DGBFFKGCKLF_OFFSET UNITYSDK_OFFSET(0x13277BE0)
#define DMFGONCLPFG_NDNCKLBIGPI_OFFSET UNITYSDK_OFFSET(0x13277630)
#define DMFGONCLPFG__CTOR_OFFSET UNITYSDK_OFFSET(0x132775A0)

inline static constexpr unsigned int DMFGONCLPFG_TypeDefinitionIndex = 77123;

class DMFGONCLPFG : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FOOFBBAAHMC*>* ILMHOOFBKHI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFGONCLPFG__CTOR_OFFSET))(this);
	}

	::System::Int32 NDNCKLBIGPI(::System::Int32 MBLKGIKIIOD, ::System::UInt32 MAICBCLEJJL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + DMFGONCLPFG_NDNCKLBIGPI_OFFSET))(this, MBLKGIKIIOD, MAICBCLEJJL);
	}

	::System::Void DEJLGGKPDEN(::System::Int32 MBLKGIKIIOD, ::System::UInt32 MAICBCLEJJL, ::System::Int32 PMNHGIAMGML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + DMFGONCLPFG_DEJLGGKPDEN_OFFSET))(this, MBLKGIKIIOD, MAICBCLEJJL, PMNHGIAMGML);
	}

	::System::Void DGBFFKGCKLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFGONCLPFG_DGBFFKGCKLF_OFFSET))(this);
	}
};
