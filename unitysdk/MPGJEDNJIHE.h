#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOLMEBGKMGH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MPGJEDNJIHE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17734960)
#define MPGJEDNJIHE_DONOFMFEOEG_OFFSET UNITYSDK_OFFSET(0x17734A60)
#define MPGJEDNJIHE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17734A50)
#define MPGJEDNJIHE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17734DF0)
#define MPGJEDNJIHE_MCFBPBEBOHI_OFFSET UNITYSDK_OFFSET(0x17734850)
#define MPGJEDNJIHE_NEFFNHIHAMM_OFFSET UNITYSDK_OFFSET(0x17734CE0)
#define MPGJEDNJIHE_NGJAJFODPGG_OFFSET UNITYSDK_OFFSET(0x17734BA0)
#define MPGJEDNJIHE__CTOR_OFFSET UNITYSDK_OFFSET(0x17734840)

inline static constexpr unsigned int MPGJEDNJIHE_TypeDefinitionIndex = 14687;

class MPGJEDNJIHE : public ::System::Object
{
public:
	::System::String* JJADMFBGIOO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* COGDKPGGGMD; // 0x20
	::MOLMEBGKMGH PCKGGOHFLAO; // 0x28
	::System::Int32 HBHENIJIDFI; // 0x38
	::System::Byte NALJFKDIGOE; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3F
	::System::Int32 CKCLPCKDPAA; // 0x40

	::System::Void _ctor(::MOLMEBGKMGH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MOLMEBGKMGH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MPGJEDNJIHE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MCFBPBEBOHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGJEDNJIHE_MCFBPBEBOHI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGJEDNJIHE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MPGJEDNJIHE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DONOFMFEOEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGJEDNJIHE_DONOFMFEOEG_OFFSET))(this);
	}

	::System::Int32 NGJAJFODPGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGJEDNJIHE_NGJAJFODPGG_OFFSET))(this);
	}

	::System::String* NEFFNHIHAMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGJEDNJIHE_NEFFNHIHAMM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPGJEDNJIHE_LHFANFEPJHL_OFFSET))(this);
	}
};
