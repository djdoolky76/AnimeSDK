#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKOCBDLKPCG.h"
#include "unitysdk/MNAGDKLJNFF.h"

class OCOINDHNMCE;
class PIEKNPHABAN_HKDHABHOLAE;
class PPABBDMICJK;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class HPNELMPFCEA_1;

#define PIEKNPHABAN_AFFNPFKGGKL_OFFSET UNITYSDK_OFFSET(0x14C98260)
#define PIEKNPHABAN_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x14C97E80)
#define PIEKNPHABAN_DALLCLLDHBF_OFFSET UNITYSDK_OFFSET(0x14C97B10)
#define PIEKNPHABAN_EHKDOAKDBNJ_OFFSET UNITYSDK_OFFSET(0x14C985F0)
#define PIEKNPHABAN_FPKECCLIJDJ_OFFSET UNITYSDK_OFFSET(0x14C98720)
#define PIEKNPHABAN_HBBLFHHDLPA_OFFSET UNITYSDK_OFFSET(0x14C984C0)
#define PIEKNPHABAN_JLEOLBGKBGH_OFFSET UNITYSDK_OFFSET(0x14C97F10)
#define PIEKNPHABAN_LFCKIJDBPEL_OFFSET UNITYSDK_OFFSET(0x14C97670)
#define PIEKNPHABAN_ONDHONMIKKP_OFFSET UNITYSDK_OFFSET(0x14C98920)
#define PIEKNPHABAN_ONSTART_OFFSET UNITYSDK_OFFSET(0x14C973F0)
#define PIEKNPHABAN__CTOR_OFFSET UNITYSDK_OFFSET(0x14C97540)

inline static constexpr unsigned int PIEKNPHABAN_TypeDefinitionIndex = 71346;

class PIEKNPHABAN : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* PLCFBIFOAPH; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* EJJIGPBEBLP; // 0x20
	::HPNELMPFCEA_1<::System::Object*>* NNJICEMIGNG; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* GIDDLDKCOMD; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* PFBPAAMACKE; // 0x38
	::System::Int32 BFNPEIKEKMH; // 0x40
	::MKOCBDLKPCG DPHMOLFDPHF; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEKNPHABAN__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEKNPHABAN_ONSTART_OFFSET))(this);
	}

	::System::Void LFCKIJDBPEL(::PPABBDMICJK* ALDGMLKNKIJ)
	{
		return ((::System::Void(*)(::PVOID, ::PPABBDMICJK*))((::PBYTE)hIl2Cpp + PIEKNPHABAN_LFCKIJDBPEL_OFFSET))(this, ALDGMLKNKIJ);
	}

	::PIEKNPHABAN_HKDHABHOLAE* DALLCLLDHBF(::System::Int32 EGJNOBLPIFM)
	{
		return ((::PIEKNPHABAN_HKDHABHOLAE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIEKNPHABAN_DALLCLLDHBF_OFFSET))(this, EGJNOBLPIFM);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEKNPHABAN_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void JLEOLBGKBGH(::OCOINDHNMCE* HOGGPFHHOHA)
	{
		return ((::System::Void(*)(::PVOID, ::OCOINDHNMCE*))((::PBYTE)hIl2Cpp + PIEKNPHABAN_JLEOLBGKBGH_OFFSET))(this, HOGGPFHHOHA);
	}

	::System::Void AFFNPFKGGKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEKNPHABAN_AFFNPFKGGKL_OFFSET))(this);
	}

	::System::Void HBBLFHHDLPA(::MKOCBDLKPCG NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::MKOCBDLKPCG))((::PBYTE)hIl2Cpp + PIEKNPHABAN_HBBLFHHDLPA_OFFSET))(this, NKEKHKDPNKD);
	}

	::System::Void EHKDOAKDBNJ(::System::Int32 EGJNOBLPIFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIEKNPHABAN_EHKDOAKDBNJ_OFFSET))(this, EGJNOBLPIFM);
	}

	::System::Void FPKECCLIJDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIEKNPHABAN_FPKECCLIJDJ_OFFSET))(this);
	}

	::System::Void ONDHONMIKKP(::System::Int32 EGJNOBLPIFM, ::System::Boolean MEMOCKCJICI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PIEKNPHABAN_ONDHONMIKKP_OFFSET))(this, EGJNOBLPIFM, MEMOCKCJICI);
	}
};
