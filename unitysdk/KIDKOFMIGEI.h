#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFHPFGKFMIG.h"
#include "unitysdk/EOLCFMGOKGF.h"
#include "unitysdk/KIDKOFMIGEI_MMADJIEGJFF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KIDKOFMIGEI_AJFKLLMCGLB.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Foundation { template <typename T1, typename T2> class PriorityQueue_2; }
namespace MoleMole::Cameras { class CameraTrackSetting; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KIDKOFMIGEI_ANHOJDALPPF_OFFSET UNITYSDK_OFFSET(0xFF36820)
#define KIDKOFMIGEI_CPEGFCHDKMB_OFFSET UNITYSDK_OFFSET(0xFF35DE0)
#define KIDKOFMIGEI_DODBKBPDNEO_OFFSET UNITYSDK_OFFSET(0xFF35A60)
#define KIDKOFMIGEI_FCOPCIPOHON_OFFSET UNITYSDK_OFFSET(0xFF365E0)
#define KIDKOFMIGEI_FHECFPAJOID_OFFSET UNITYSDK_OFFSET(0xFF371D0)
#define KIDKOFMIGEI_FOGAPFJHFKN_OFFSET UNITYSDK_OFFSET(0xFF36900)
#define KIDKOFMIGEI_HNMGICOHEBA_OFFSET UNITYSDK_OFFSET(0xFF36BF0)
#define KIDKOFMIGEI_IIIPNBHGJIO_OFFSET UNITYSDK_OFFSET(0xFF359F0)
#define KIDKOFMIGEI_IIJOKGODIIG_OFFSET UNITYSDK_OFFSET(0xFF35BF0)
#define KIDKOFMIGEI_JHLJAPNMLJL_OFFSET UNITYSDK_OFFSET(0xFF35E60)
#define KIDKOFMIGEI_JLDOFBIJGDE_OFFSET UNITYSDK_OFFSET(0xFF36910)
#define KIDKOFMIGEI_MDHHCKFJMNH_OFFSET UNITYSDK_OFFSET(0xFF36110)
#define KIDKOFMIGEI_MFPAEGJEPOL_OFFSET UNITYSDK_OFFSET(0xFF36970)
#define KIDKOFMIGEI_OBJHMJLEGMH_OFFSET UNITYSDK_OFFSET(0xFF36630)
#define KIDKOFMIGEI_OFMDMNLCEFN_OFFSET UNITYSDK_OFFSET(0xFF35BE0)
#define KIDKOFMIGEI_PDJBDCNNHBF_OFFSET UNITYSDK_OFFSET(0xFF36210)
#define KIDKOFMIGEI_PJMLCBBGECM_OFFSET UNITYSDK_OFFSET(0xFF35F70)
#define KIDKOFMIGEI_PKFJKLMHBMI_OFFSET UNITYSDK_OFFSET(0xFF367C0)
#define KIDKOFMIGEI__CTOR_OFFSET UNITYSDK_OFFSET(0xFF35790)

inline static constexpr unsigned int KIDKOFMIGEI_TypeDefinitionIndex = 86799;

class KIDKOFMIGEI : public ::System::Object
{
public:
	::System::Nullable_1<::CFHPFGKFMIG> CGEHKOCGFMO; // 0x10
	::System::Byte _padding0[0x28];
	::System::Collections::Generic::HashSet_1<::System::UInt64>* CJBOACGHHKL; // 0x40
	::KIDKOFMIGEI_MMADJIEGJFF BPPPDLDIJGL; // 0x48
	::MoleMole::Cameras::CameraTrackSetting* LHCCBIFJGOD; // 0x158
	::System::Nullable_1<::EOLCFMGOKGF> LLPLCDKHIND; // 0x160
	::System::Byte _padding1[0x38];
	::MoleMole::Cameras::CameraTrackSetting* MALBIPPBPOB; // 0x1A0
	::Foundation::PriorityQueue_2<::MoleMole::Cameras::CameraTrackSetting*, ::System::UInt64>* ACFECIGLCLG; // 0x1A8
	::MoleMole::Cameras::CameraTrackSetting* HHGHGKGOAOB; // 0x1B0
	::System::UInt32 GPLAPGFFCPB; // 0x1B8
	::System::Byte _padding2[0x4];
	::System::Double CANECMLEFMG; // 0x1C0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDKOFMIGEI__CTOR_OFFSET))(this);
	}

	::System::Boolean IIIPNBHGJIO(::MoleMole::Cameras::CameraTrackSetting* OHPELDHFAEP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Cameras::CameraTrackSetting*))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_IIIPNBHGJIO_OFFSET))(this, OHPELDHFAEP);
	}

	::System::Boolean OFMDMNLCEFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_OFMDMNLCEFN_OFFSET))(this);
	}

	::System::Void IIJOKGODIIG(::EOLCFMGOKGF& IKHJDMHCMFO)
	{
		return ((::System::Void(*)(::PVOID, ::EOLCFMGOKGF&))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_IIJOKGODIIG_OFFSET))(this, IKHJDMHCMFO);
	}

	::System::Void CPEGFCHDKMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_CPEGFCHDKMB_OFFSET))(this);
	}

	::System::Single JHLJAPNMLJL(::System::Single PDOHMDDLEKC)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_JHLJAPNMLJL_OFFSET))(this, PDOHMDDLEKC);
	}

	::System::Boolean PJMLCBBGECM(::System::Int32 IBCFHHIGMCB, ::MoleMole::Cameras::CameraTrackSetting* OHPELDHFAEP, ::KIDKOFMIGEI_AJFKLLMCGLB& LMLGJICNGJH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::Cameras::CameraTrackSetting*, ::KIDKOFMIGEI_AJFKLLMCGLB&))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_PJMLCBBGECM_OFFSET))(this, IBCFHHIGMCB, OHPELDHFAEP, LMLGJICNGJH);
	}

	::System::Boolean MDHHCKFJMNH(::KIDKOFMIGEI_AJFKLLMCGLB GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::KIDKOFMIGEI_AJFKLLMCGLB))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_MDHHCKFJMNH_OFFSET))(this, GLOKBHBFPLB);
	}

	::UnityEngine::Vector3 PDJBDCNNHBF(::System::Single CGDMPICEJGG, ::System::Single ICDOMMCBOHO)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_PDJBDCNNHBF_OFFSET))(this, CGDMPICEJGG, ICDOMMCBOHO);
	}

	::UnityEngine::Vector2 OBJHMJLEGMH(::System::Single CGDMPICEJGG)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_OBJHMJLEGMH_OFFSET))(this, CGDMPICEJGG);
	}

	::System::Void PKFJKLMHBMI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_PKFJKLMHBMI_OFFSET))(this);
	}

	::MoleMole::Cameras::CameraTrackSetting* DODBKBPDNEO()
	{
		return ((::MoleMole::Cameras::CameraTrackSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_DODBKBPDNEO_OFFSET))(this);
	}

	::System::Boolean ANHOJDALPPF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_ANHOJDALPPF_OFFSET))(this);
	}

	::System::Boolean FOGAPFJHFKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_FOGAPFJHFKN_OFFSET))(this);
	}

	::System::UInt32 JLDOFBIJGDE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_JLDOFBIJGDE_OFFSET))(this);
	}

	::System::Single MFPAEGJEPOL(::System::Single OPJPJMDKAHK, ::System::Single AHOCKMACNDL)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_MFPAEGJEPOL_OFFSET))(this, OPJPJMDKAHK, AHOCKMACNDL);
	}

	static ::KIDKOFMIGEI_MMADJIEGJFF HNMGICOHEBA(::MoleMole::Cameras::CameraTrackSetting* EJFLFHLEHGF)
	{
		return ((::KIDKOFMIGEI_MMADJIEGJFF(*)(::MoleMole::Cameras::CameraTrackSetting*))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_HNMGICOHEBA_OFFSET))(EJFLFHLEHGF);
	}

	::KIDKOFMIGEI_MMADJIEGJFF& FCOPCIPOHON()
	{
		return ((::KIDKOFMIGEI_MMADJIEGJFF&(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_FCOPCIPOHON_OFFSET))(this);
	}

	::System::Void FHECFPAJOID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIDKOFMIGEI_FHECFPAJOID_OFFSET))(this);
	}
};
