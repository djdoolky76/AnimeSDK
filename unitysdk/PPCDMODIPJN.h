#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFLALCHAKCF.h"

class LOFGAFLFHPC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PPCDMODIPJN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D5633C0)
#define PPCDMODIPJN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D5639B0)
#define PPCDMODIPJN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D563910)
#define PPCDMODIPJN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D563650)
#define PPCDMODIPJN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D5635D0)
#define PPCDMODIPJN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D5636F0)
#define PPCDMODIPJN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D563380)
#define PPCDMODIPJN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5636A0)

inline static constexpr unsigned int PPCDMODIPJN_TypeDefinitionIndex = 16068;

class PPCDMODIPJN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::OFLALCHAKCF KCEHKENCMFF; // 0x28
	::Il2CppArray<::LOFGAFLFHPC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCDMODIPJN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCDMODIPJN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PPCDMODIPJN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCDMODIPJN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCDMODIPJN_HLAKNAIHFME_OFFSET))(this);
	}

	::LOFGAFLFHPC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LOFGAFLFHPC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPCDMODIPJN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LOFGAFLFHPC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LOFGAFLFHPC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPCDMODIPJN_HEOCKCBIPIM_OFFSET))(this);
	}

	::LOFGAFLFHPC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LOFGAFLFHPC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPCDMODIPJN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
