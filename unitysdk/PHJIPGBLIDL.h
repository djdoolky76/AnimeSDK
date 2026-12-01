#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define PHJIPGBLIDL_CDKJGHCIENH_OFFSET UNITYSDK_OFFSET(0x18033270)
#define PHJIPGBLIDL_DNDNOBPMEBF_OFFSET UNITYSDK_OFFSET(0x18033280)
#define PHJIPGBLIDL_HANOPDBHIBE_OFFSET UNITYSDK_OFFSET(0x18033100)
#define PHJIPGBLIDL_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x18032F40)
#define PHJIPGBLIDL_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x180331F0)
#define PHJIPGBLIDL_MOEEINOCCJA_OFFSET UNITYSDK_OFFSET(0x18033090)
#define PHJIPGBLIDL_OCBKAGJIFII_1_OFFSET UNITYSDK_OFFSET(0x18032FF0)
#define PHJIPGBLIDL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18033290)
#define PHJIPGBLIDL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x18032F90)
#define PHJIPGBLIDL__CTOR_2_OFFSET UNITYSDK_OFFSET(0x18032FC0)
#define PHJIPGBLIDL__CTOR_3_OFFSET UNITYSDK_OFFSET(0x18032F10)
#define PHJIPGBLIDL__CTOR_OFFSET UNITYSDK_OFFSET(0x18032E50)

inline static constexpr unsigned int PHJIPGBLIDL_TypeDefinitionIndex = 78741;

class PHJIPGBLIDL : public ::System::Object
{
public:
	::System::Action* NJOKDCECLNO; // 0x10
	::System::Int32 LADAKLDOAOE; // 0x18
	::System::Boolean JBLNNAJIKKD; // 0x1C
	::System::Boolean _LBJIIFAPCCC_k__BackingField; // 0x1D
	::System::Byte _padding0[0x2];
	::System::Int32 GFFMHPMPOKP; // 0x20
	::System::Int32 OCLPNFHPCAF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJIPGBLIDL__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Int32 LADAKLDOAOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PHJIPGBLIDL__CTOR_1_OFFSET))(this, LADAKLDOAOE);
	}

	::System::Void _ctor_2(::System::Int32 LADAKLDOAOE, ::System::Int32 MCNEKGJFPEL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PHJIPGBLIDL__CTOR_2_OFFSET))(this, LADAKLDOAOE, MCNEKGJFPEL);
	}

	::System::Void _ctor_3(::System::Int32 LADAKLDOAOE, ::System::Boolean HFNJIODCBFM, ::System::Int32 MCNEKGJFPEL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + PHJIPGBLIDL__CTOR_3_OFFSET))(this, LADAKLDOAOE, HFNJIODCBFM, MCNEKGJFPEL);
	}

	::System::Single MOEEINOCCJA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJIPGBLIDL_MOEEINOCCJA_OFFSET))(this);
	}

	::System::String* HANOPDBHIBE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJIPGBLIDL_HANOPDBHIBE_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJIPGBLIDL_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void CDKJGHCIENH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PHJIPGBLIDL_CDKJGHCIENH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DNDNOBPMEBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJIPGBLIDL_DNDNOBPMEBF_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHJIPGBLIDL_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII_1(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PHJIPGBLIDL_OCBKAGJIFII_1_OFFSET))(this, HFNJIODCBFM);
	}

	::System::Void LKEINCMGLAI(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PHJIPGBLIDL_LKEINCMGLAI_OFFSET))(this, HFNJIODCBFM);
	}
};
