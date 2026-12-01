#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJMPFJBCKLB.h"

class DCBKNIBADCA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LHPHEMKGFDJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18927900)
#define LHPHEMKGFDJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18927C30)
#define LHPHEMKGFDJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x189281E0)
#define LHPHEMKGFDJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18927B90)
#define LHPHEMKGFDJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18927B10)
#define LHPHEMKGFDJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18927EE0)
#define LHPHEMKGFDJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x189278C0)
#define LHPHEMKGFDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18927BE0)

inline static constexpr unsigned int LHPHEMKGFDJ_TypeDefinitionIndex = 15173;

class LHPHEMKGFDJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::DCBKNIBADCA*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::GJMPFJBCKLB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPHEMKGFDJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPHEMKGFDJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LHPHEMKGFDJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPHEMKGFDJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPHEMKGFDJ_HLAKNAIHFME_OFFSET))(this);
	}

	::DCBKNIBADCA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DCBKNIBADCA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LHPHEMKGFDJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::DCBKNIBADCA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DCBKNIBADCA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LHPHEMKGFDJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DCBKNIBADCA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DCBKNIBADCA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPHEMKGFDJ_HEOCKCBIPIM_OFFSET))(this);
	}
};
