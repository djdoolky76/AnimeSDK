#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/PILPIDLEPEL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ENHJONNNGCA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x152A5AA0)
#define ENHJONNNGCA_HCGKNEBPCMH_OFFSET UNITYSDK_OFFSET(0x152A5B90)
#define ENHJONNNGCA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x152A5E40)
#define ENHJONNNGCA_LAMOPOEAKBE_OFFSET UNITYSDK_OFFSET(0x152A5CF0)
#define ENHJONNNGCA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x152A60D0)
#define ENHJONNNGCA_MDLHPBEDGGI_OFFSET UNITYSDK_OFFSET(0x152A5E50)
#define ENHJONNNGCA_MNCEICNKBNE_OFFSET UNITYSDK_OFFSET(0x152A5990)
#define ENHJONNNGCA_NHJHKIPAIAA_OFFSET UNITYSDK_OFFSET(0x152A5F90)
#define ENHJONNNGCA__CTOR_OFFSET UNITYSDK_OFFSET(0x152A5980)

inline static constexpr unsigned int ENHJONNNGCA_TypeDefinitionIndex = 9651;

class ENHJONNNGCA : public ::System::Object
{
public:
	::System::String* ONICMGGAKBE; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::Foundation::AssetPath BIPHGOFCNGE; // 0x20
	::PILPIDLEPEL PCKGGOHFLAO; // 0x30
	::System::UInt64 DINAGGCCHJD; // 0x40
	::System::Int32 DFDDHFEGHLO; // 0x48
	::System::Byte FAENICJPIJI; // 0x4C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4D
	::System::Byte IBBLKMJBGBE; // 0x4E
	::System::Byte _padding0[0x1];
	::System::Int32 JKCGCPBBAKO; // 0x50

	::System::Void _ctor(::PILPIDLEPEL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PILPIDLEPEL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ENHJONNNGCA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MNCEICNKBNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHJONNNGCA_MNCEICNKBNE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHJONNNGCA_DJOBENINBLG_OFFSET))(this);
	}

	::Foundation::AssetPath HCGKNEBPCMH()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHJONNNGCA_HCGKNEBPCMH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENHJONNNGCA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MDLHPBEDGGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHJONNNGCA_MDLHPBEDGGI_OFFSET))(this);
	}

	::System::Int32 NHJHKIPAIAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHJONNNGCA_NHJHKIPAIAA_OFFSET))(this);
	}

	::System::UInt64 LAMOPOEAKBE()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHJONNNGCA_LAMOPOEAKBE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHJONNNGCA_LHFANFEPJHL_OFFSET))(this);
	}
};
