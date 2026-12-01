#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEJKOEKIEMK.h"
#include "unitysdk/NFGKKPDJMBA.h"

class PKPBDJGMBJP;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MGPEBIGHDAK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18270370)
#define MGPEBIGHDAK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E775F00)
#define MGPEBIGHDAK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x18270660)
#define MGPEBIGHDAK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E775E60)
#define MGPEBIGHDAK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E775DB0)
#define MGPEBIGHDAK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18270580)
#define MGPEBIGHDAK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7760C0)
#define MGPEBIGHDAK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18270330)
#define MGPEBIGHDAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E775E00)

inline static constexpr unsigned int MGPEBIGHDAK_TypeDefinitionIndex = 10471;

class MGPEBIGHDAK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::PKPBDJGMBJP*>* LHGKCHCNPEH; // 0x30
	::Il2CppArray<::System::Object*>* INBBKGPFJDM; // 0x38
	::NEJKOEKIEMK KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPEBIGHDAK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPEBIGHDAK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MGPEBIGHDAK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPEBIGHDAK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + MGPEBIGHDAK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPEBIGHDAK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PKPBDJGMBJP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PKPBDJGMBJP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGPEBIGHDAK_HEOCKCBIPIM_OFFSET))(this);
	}

	::PKPBDJGMBJP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PKPBDJGMBJP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MGPEBIGHDAK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PKPBDJGMBJP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PKPBDJGMBJP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MGPEBIGHDAK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
