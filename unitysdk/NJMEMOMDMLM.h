#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEFJBPGMBIC.h"

class JDHAPKNPKCK;
class KGIPABPNJJP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NJMEMOMDMLM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D7FA7E0)
#define NJMEMOMDMLM_AKNLNDHJELB_OFFSET UNITYSDK_OFFSET(0x1D7FAB20)
#define NJMEMOMDMLM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D7FB700)
#define NJMEMOMDMLM_DPCHIFMNJPC_OFFSET UNITYSDK_OFFSET(0x1D7FB610)
#define NJMEMOMDMLM_EDCOFOGGIKM_OFFSET UNITYSDK_OFFSET(0x1D7FABD0)
#define NJMEMOMDMLM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D7FB660)
#define NJMEMOMDMLM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D7FAA80)
#define NJMEMOMDMLM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D7FA9F0)
#define NJMEMOMDMLM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D7FB270)
#define NJMEMOMDMLM_KMMGNEFNLAK_OFFSET UNITYSDK_OFFSET(0x1D7FB490)
#define NJMEMOMDMLM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D7FA7A0)
#define NJMEMOMDMLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7FAAD0)

inline static constexpr unsigned int NJMEMOMDMLM_TypeDefinitionIndex = 17453;

class NJMEMOMDMLM
{
public:
	::BEFJBPGMBIC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::KGIPABPNJJP*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JDHAPKNPKCK*>* DMIBKIBAMIF; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMEMOMDMLM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMEMOMDMLM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NJMEMOMDMLM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMEMOMDMLM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMEMOMDMLM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JDHAPKNPKCK*>* AKNLNDHJELB()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::JDHAPKNPKCK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMEMOMDMLM_AKNLNDHJELB_OFFSET))(this);
	}

	::KGIPABPNJJP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KGIPABPNJJP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJMEMOMDMLM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::JDHAPKNPKCK* KMMGNEFNLAK(::System::Int32 PNJIJNJAGJC)
	{
		return ((::JDHAPKNPKCK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJMEMOMDMLM_KMMGNEFNLAK_OFFSET))(this, PNJIJNJAGJC);
	}

	::System::Int32 DPCHIFMNJPC(::System::Int32 KMNMBHBFMAD, ::System::Int32 EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NJMEMOMDMLM_DPCHIFMNJPC_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}

	::System::Void EDCOFOGGIKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMEMOMDMLM_EDCOFOGGIKM_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KGIPABPNJJP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KGIPABPNJJP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMEMOMDMLM_HEOCKCBIPIM_OFFSET))(this);
	}

	::KGIPABPNJJP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KGIPABPNJJP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NJMEMOMDMLM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
