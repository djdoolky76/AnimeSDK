#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLPICMIPIOH.h"
#include "unitysdk/NFGKKPDJMBA.h"

class DMKAKLEHGON;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define LPPEAIJJGMD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D348970)
#define LPPEAIJJGMD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D348FC0)
#define LPPEAIJJGMD_EPBIHNFKMLD_OFFSET UNITYSDK_OFFSET(0x1D348CC0)
#define LPPEAIJJGMD_HELLACIFHMK_OFFSET UNITYSDK_OFFSET(0x1D3491C0)
#define LPPEAIJJGMD_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1D348BC0)
#define LPPEAIJJGMD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D348F00)
#define LPPEAIJJGMD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D348E30)
#define LPPEAIJJGMD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D348D80)
#define LPPEAIJJGMD_MNKNLKIECMA_OFFSET UNITYSDK_OFFSET(0x1D349270)
#define LPPEAIJJGMD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D348930)
#define LPPEAIJJGMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D348EB0)

inline static constexpr unsigned int LPPEAIJJGMD_TypeDefinitionIndex = 83140;

class LPPEAIJJGMD
{
public:
	::Il2CppArray<::DMKAKLEHGON*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x28
	::JLPICMIPIOH KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEAIJJGMD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEAIJJGMD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LPPEAIJJGMD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + LPPEAIJJGMD_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEAIJJGMD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEAIJJGMD_HLAKNAIHFME_OFFSET))(this);
	}

	::Il2CppArray<::DMKAKLEHGON*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::DMKAKLEHGON*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEAIJJGMD_HEOCKCBIPIM_OFFSET))(this);
	}

	::Il2CppArray<::DMKAKLEHGON*>* EPBIHNFKMLD()
	{
		return ((::Il2CppArray<::DMKAKLEHGON*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPPEAIJJGMD_EPBIHNFKMLD_OFFSET))(this);
	}

	::DMKAKLEHGON* HELLACIFHMK(::System::Int32 EEEPOBFEFKK)
	{
		return ((::DMKAKLEHGON*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPPEAIJJGMD_HELLACIFHMK_OFFSET))(this, EEEPOBFEFKK);
	}

	::DMKAKLEHGON* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DMKAKLEHGON*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPPEAIJJGMD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void MNKNLKIECMA(::NFGKKPDJMBA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + LPPEAIJJGMD_MNKNLKIECMA_OFFSET))(this, JHCNJMPAMGC);
	}
};
