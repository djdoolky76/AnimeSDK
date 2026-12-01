#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBBHJIKHPMI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DMKAKLEHGON_AJOBDOJFOBJ_OFFSET UNITYSDK_OFFSET(0x190C21B0)
#define DMKAKLEHGON_CLHNNEDOBKM_OFFSET UNITYSDK_OFFSET(0x190C1E60)
#define DMKAKLEHGON_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190C1F70)
#define DMKAKLEHGON_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190C2060)
#define DMKAKLEHGON_JAKFMFGKEOA_OFFSET UNITYSDK_OFFSET(0x190C1D50)
#define DMKAKLEHGON_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190C22F0)
#define DMKAKLEHGON_NIKGCPPPIEG_OFFSET UNITYSDK_OFFSET(0x190C2070)
#define DMKAKLEHGON_OCLOLFCJDHG_OFFSET UNITYSDK_OFFSET(0x190C1C10)
#define DMKAKLEHGON__CTOR_OFFSET UNITYSDK_OFFSET(0x190C1C00)

inline static constexpr unsigned int DMKAKLEHGON_TypeDefinitionIndex = 17552;

class DMKAKLEHGON : public ::System::Object
{
public:
	::System::String* OIHGJGFPLAP; // 0x10
	::DBBHJIKHPMI PCKGGOHFLAO; // 0x18
	::System::String* AFNNDHPNMAE; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 LIEJPCABGKL; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 MAACJLJKBHH; // 0x40
	::System::Int32 EALELOIMBPE; // 0x44

	::System::Void _ctor(::DBBHJIKHPMI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DBBHJIKHPMI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DMKAKLEHGON__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 OCLOLFCJDHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKAKLEHGON_OCLOLFCJDHG_OFFSET))(this);
	}

	::System::String* JAKFMFGKEOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKAKLEHGON_JAKFMFGKEOA_OFFSET))(this);
	}

	::System::String* CLHNNEDOBKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKAKLEHGON_CLHNNEDOBKM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKAKLEHGON_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DMKAKLEHGON_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NIKGCPPPIEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKAKLEHGON_NIKGCPPPIEG_OFFSET))(this);
	}

	::System::Int32 AJOBDOJFOBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKAKLEHGON_AJOBDOJFOBJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMKAKLEHGON_LHFANFEPJHL_OFFSET))(this);
	}
};
