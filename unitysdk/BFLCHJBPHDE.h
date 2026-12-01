#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOLCFMGOKGF.h"
#include "unitysdk/GCMKIAMCLLN.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BFLCHJBPHDE_OHBAOOCHMLK.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Foundation { template <typename T1, typename T2> class PriorityQueue_2; }
namespace MoleMole::Cameras { class CameraMiscSetting; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define BFLCHJBPHDE_CIHONIGPMMI_OFFSET UNITYSDK_OFFSET(0x153D9640)
#define BFLCHJBPHDE_CPEGFCHDKMB_OFFSET UNITYSDK_OFFSET(0x153D92B0)
#define BFLCHJBPHDE_DODBKBPDNEO_OFFSET UNITYSDK_OFFSET(0x153D9980)
#define BFLCHJBPHDE_EDLJJNMDINL_OFFSET UNITYSDK_OFFSET(0x153D9AF0)
#define BFLCHJBPHDE_FHECFPAJOID_OFFSET UNITYSDK_OFFSET(0x153D9BA0)
#define BFLCHJBPHDE_FLIKBOLNAEK_OFFSET UNITYSDK_OFFSET(0x153D97D0)
#define BFLCHJBPHDE_FOGAPFJHFKN_OFFSET UNITYSDK_OFFSET(0x153D9390)
#define BFLCHJBPHDE_HBLHMJPKIAJ_OFFSET UNITYSDK_OFFSET(0x153D9320)
#define BFLCHJBPHDE_IDLPCJINBNO_OFFSET UNITYSDK_OFFSET(0x153D91C0)
#define BFLCHJBPHDE_IIJOKGODIIG_OFFSET UNITYSDK_OFFSET(0x153D94A0)
#define BFLCHJBPHDE_JLDOFBIJGDE_OFFSET UNITYSDK_OFFSET(0x153DA170)
#define BFLCHJBPHDE_MDBCAJCBAIG_OFFSET UNITYSDK_OFFSET(0x153D96D0)
#define BFLCHJBPHDE_OFHJAEAIICM_OFFSET UNITYSDK_OFFSET(0x153D9720)
#define BFLCHJBPHDE_OFMDMNLCEFN_OFFSET UNITYSDK_OFFSET(0x153DA220)
#define BFLCHJBPHDE_PIFMANNMEEI_OFFSET UNITYSDK_OFFSET(0x153D93A0)
#define BFLCHJBPHDE_PKFJKLMHBMI_OFFSET UNITYSDK_OFFSET(0x153DA1D0)
#define BFLCHJBPHDE__CCTOR_OFFSET UNITYSDK_OFFSET(0x153D9140)
#define BFLCHJBPHDE__CTOR_OFFSET UNITYSDK_OFFSET(0x153D8F20)

inline static constexpr unsigned int BFLCHJBPHDE_TypeDefinitionIndex = 89096;

class BFLCHJBPHDE : public ::System::Object
{
public:
	static ::MoleMole::Cameras::CameraMiscSetting** StaticGet_GMJMIFJIJMN()
	{
		return (::MoleMole::Cameras::CameraMiscSetting**)Il2CppClass::FromTypeDefinitionIndex(BFLCHJBPHDE_TypeDefinitionIndex)->GetStaticField(0x3D470);
	}
	::System::Nullable_1<::EOLCFMGOKGF> LLPLCDKHIND; // 0x10
	::System::Byte _padding0[0x38];
	::Foundation::PriorityQueue_2<::MoleMole::Cameras::CameraMiscSetting*, ::System::UInt64>* BGAHIMHBPGG; // 0x50
	::System::Nullable_1<::GCMKIAMCLLN> CGEHKOCGFMO; // 0x58
	::System::Byte _padding1[0x28];
	::MoleMole::Cameras::CameraMiscSetting* MALBIPPBPOB; // 0x88
	::System::Collections::Generic::HashSet_1<::System::UInt64>* GFDJLPHNHCI; // 0x90
	::MoleMole::Cameras::CameraMiscSetting* LHCCBIFJGOD; // 0x98
	::System::Double CANECMLEFMG; // 0xA0
	::System::UInt32 GPLAPGFFCPB; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFLCHJBPHDE__CCTOR_OFFSET))();
	}

	::System::Boolean IDLPCJINBNO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_IDLPCJINBNO_OFFSET))(this);
	}

	::System::Void CPEGFCHDKMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_CPEGFCHDKMB_OFFSET))(this);
	}

	::System::Boolean HBLHMJPKIAJ(::MoleMole::Cameras::CameraMiscSetting* EJFLFHLEHGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Cameras::CameraMiscSetting*))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_HBLHMJPKIAJ_OFFSET))(this, EJFLFHLEHGF);
	}

	::System::Boolean FOGAPFJHFKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_FOGAPFJHFKN_OFFSET))(this);
	}

	::System::Boolean PIFMANNMEEI(::BFLCHJBPHDE_OHBAOOCHMLK GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::BFLCHJBPHDE_OHBAOOCHMLK))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_PIFMANNMEEI_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void IIJOKGODIIG(::EOLCFMGOKGF& IKHJDMHCMFO)
	{
		return ((::System::Void(*)(::PVOID, ::EOLCFMGOKGF&))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_IIJOKGODIIG_OFFSET))(this, IKHJDMHCMFO);
	}

	::System::Single CIHONIGPMMI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_CIHONIGPMMI_OFFSET))(this);
	}

	::MoleMole::Cameras::CameraMiscSetting* MDBCAJCBAIG()
	{
		return ((::MoleMole::Cameras::CameraMiscSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_MDBCAJCBAIG_OFFSET))(this);
	}

	::UnityEngine::Vector3 OFHJAEAIICM()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_OFHJAEAIICM_OFFSET))(this);
	}

	::System::Boolean FLIKBOLNAEK(::System::Int32 IBCFHHIGMCB, ::MoleMole::Cameras::CameraMiscSetting* EJFLFHLEHGF, ::BFLCHJBPHDE_OHBAOOCHMLK& KEFOPDPNAHK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::Cameras::CameraMiscSetting*, ::BFLCHJBPHDE_OHBAOOCHMLK&))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_FLIKBOLNAEK_OFFSET))(this, IBCFHHIGMCB, EJFLFHLEHGF, KEFOPDPNAHK);
	}

	::MoleMole::Cameras::CameraMiscSetting* DODBKBPDNEO()
	{
		return ((::MoleMole::Cameras::CameraMiscSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_DODBKBPDNEO_OFFSET))(this);
	}

	::UnityEngine::Vector3 EDLJJNMDINL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_EDLJJNMDINL_OFFSET))(this);
	}

	::System::Void FHECFPAJOID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_FHECFPAJOID_OFFSET))(this);
	}

	::System::UInt32 JLDOFBIJGDE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_JLDOFBIJGDE_OFFSET))(this);
	}

	::System::Void PKFJKLMHBMI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_PKFJKLMHBMI_OFFSET))(this);
	}

	::System::Boolean OFMDMNLCEFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFLCHJBPHDE_OFMDMNLCEFN_OFFSET))(this);
	}
};
