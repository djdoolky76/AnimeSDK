#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHFJBIHLFKG.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DKDEPLEBEDP;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class JKAAPNPFHIF;
class LLJPPKIGDCN;
class NPMDJLIFFLE;
class OGINGNBBIHJ;
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class Transform; }

#define PLDJKBBOBMN_CFGGNBMBJEP_OFFSET UNITYSDK_OFFSET(0x1DEE2A00)
#define PLDJKBBOBMN_DJGJPKNOONA_OFFSET UNITYSDK_OFFSET(0x1DEE33C0)
#define PLDJKBBOBMN_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1DEE3320)
#define PLDJKBBOBMN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1DEE3100)
#define PLDJKBBOBMN_IDGJCCMJPGD_OFFSET UNITYSDK_OFFSET(0x1DEE27D0)
#define PLDJKBBOBMN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1DEE2300)
#define PLDJKBBOBMN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1DEE3330)
#define PLDJKBBOBMN_NHKJCFCFIGF_OFFSET UNITYSDK_OFFSET(0x1DEE3280)
#define PLDJKBBOBMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE3190)

inline static constexpr unsigned int PLDJKBBOBMN_TypeDefinitionIndex = 58521;

class PLDJKBBOBMN : public ::HHFJBIHLFKG
{
public:
	::System::Collections::Generic::Queue_1<::UnityEngine::Quaternion>* PDKAOCPMBDF; // 0x50
	::JKAAPNPFHIF* JHGIBLBPCCG; // 0x58
	::NPMDJLIFFLE* LCGEILJALEO; // 0x60
	::MoleMole::EntityHandle FAHFFBHEDCH; // 0x68
	::System::Collections::Generic::Queue_1<::UnityEngine::Vector3>* CPCDNPKDDKJ; // 0x78
	::UnityEngine::Transform* EOOMFAHEDAA; // 0x80
	::DKDEPLEBEDP* JNGFOKMGCBM; // 0x88
	::System::Collections::Generic::Queue_1<::System::Single>* JDBBMILJMLN; // 0x90
	::NPMDJLIFFLE* NPMBHAJKGKP; // 0x98
	::System::Collections::Generic::Queue_1<::System::Boolean>* BIPPPHKIFJM; // 0xA0
	::DKDEPLEBEDP* NNOJAPBHIOK; // 0xA8
	::System::Single HPIGPPIDJHN; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDJKBBOBMN__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::LLJPPKIGDCN* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::LLJPPKIGDCN*))((::PBYTE)hIl2Cpp + PLDJKBBOBMN_KBMCCJFGBFI_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, HBJOMBHDEDL);
	}

	::System::Void IDGJCCMJPGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDJKBBOBMN_IDGJCCMJPGD_OFFSET))(this);
	}

	::System::Void CFGGNBMBJEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PLDJKBBOBMN_CFGGNBMBJEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDJKBBOBMN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void NHKJCFCFIGF(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PLDJKBBOBMN_NHKJCFCFIGF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DMFHPOFELKA(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::LLJPPKIGDCN* KCKPGINALFP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::LLJPPKIGDCN*))((::PBYTE)hIl2Cpp + PLDJKBBOBMN_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDJKBBOBMN_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DJGJPKNOONA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDJKBBOBMN_DJGJPKNOONA_OFFSET))(this);
	}
};
