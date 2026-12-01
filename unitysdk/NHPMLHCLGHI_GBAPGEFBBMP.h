#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/JNEFDCOGJJB.h"
#include "unitysdk/KNJMNBBDJJN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BDAAJLIICMM;
class DKDEPLEBEDP;
class EGPEAIGIHJJ;
class KABAIJKLPHG;
class NHPMLHCLGHI_ANBPHNLAKEH;
class NPMDJLIFFLE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NHPMLHCLGHI_GBAPGEFBBMP_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x13569000)
#define NHPMLHCLGHI_GBAPGEFBBMP_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x13580FC0)
#define NHPMLHCLGHI_GBAPGEFBBMP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x13586450)
#define NHPMLHCLGHI_GBAPGEFBBMP__CTOR_OFFSET UNITYSDK_OFFSET(0x13586440)

inline static constexpr unsigned int NHPMLHCLGHI_GBAPGEFBBMP_TypeDefinitionIndex = 62816;

class NHPMLHCLGHI_GBAPGEFBBMP : public ::System::Object
{
public:
	::KABAIJKLPHG* DCHFOGMPMIL; // 0x10
	::BDAAJLIICMM* OFBIHBJCLGD; // 0x18
	::NPMDJLIFFLE* BGJDKKPNJBD; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::RaycastHit>* CLHPMDIDGOD; // 0x28
	::NHPMLHCLGHI_ANBPHNLAKEH* GMFFEGDGEOF; // 0x30
	::DKDEPLEBEDP* MDBCADLDFOD; // 0x38
	::JNEFDCOGJJB IMHMMFEPGAI; // 0x40
	::Il2CppArray<::UnityEngine::RaycastHit>* PJFNOHMANGG; // 0x58
	::EGPEAIGIHJJ* KFBPOGANABI; // 0x60
	::System::Boolean IHKNFICGJPA; // 0x68
	::System::Boolean LJLAANFOMCF; // 0x69
	::System::Byte _padding0[0x2];
	::System::Int32 MDKCKGDLIGF; // 0x6C
	::AHGIOPELDGJ NLIIJECIDAF; // 0x70
	::System::Int32 MKEBCFEMBHE; // 0x8C
	::System::Int32 MJKEPGKLNJE; // 0x90
	::System::UInt32 HJCGMCBJIIM; // 0x94
	::System::Int32 CCJNMKGCMKP; // 0x98
	::System::Int32 EJEDMBKMDEC; // 0x9C
	::System::Int32 HIHLBENJKFJ; // 0xA0
	::System::Int32 IIDHGPGBBCG; // 0xA4
	::KNJMNBBDJJN KCOOPHEIHFL; // 0xA8
	::System::Int32 LMENOAPJEJB; // 0xAC
	::UnityEngine::Vector3 HCDHFIFAJMJ; // 0xB0
	::System::Int32 GPHHHPIKMHH; // 0xBC
	::System::Boolean DGAEDNIHNOO; // 0xC0
	::System::Boolean LDKLJHDMCEB; // 0xC1
	::System::Boolean LAFNHBOOAML; // 0xC2
	::System::Boolean ALGAAKMPBMP; // 0xC3
	::System::Int32 MMLPBNMFLLM; // 0xC4
	::System::Int32 MDOFOIDLCBM; // 0xC8
	::System::Int32 OBMOEMMOLPI; // 0xCC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_GBAPGEFBBMP__CTOR_OFFSET))(this);
	}

	static ::NHPMLHCLGHI_GBAPGEFBBMP* FMPEKGHEDAM()
	{
		return ((::NHPMLHCLGHI_GBAPGEFBBMP*(*)())((::PBYTE)hIl2Cpp + NHPMLHCLGHI_GBAPGEFBBMP_FMPEKGHEDAM_OFFSET))();
	}

	static ::System::Void FOLMBAAKEGP(::NHPMLHCLGHI_GBAPGEFBBMP* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::NHPMLHCLGHI_GBAPGEFBBMP*))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_GBAPGEFBBMP_FOLMBAAKEGP_OFFSET))(JFOCNGJBBPF);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_GBAPGEFBBMP_OCBKAGJIFII_OFFSET))(this);
	}
};
