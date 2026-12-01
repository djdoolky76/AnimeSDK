#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCCAIMNCLOL.h"

class OHNMPACDPKG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PGIODCBJFPB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB4CBB0)
#define PGIODCBJFPB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EB4CEE0)
#define PGIODCBJFPB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EB4D0A0)
#define PGIODCBJFPB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB4CE40)
#define PGIODCBJFPB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB4CDC0)
#define PGIODCBJFPB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB4D140)
#define PGIODCBJFPB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB4CB70)
#define PGIODCBJFPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB4CE90)

inline static constexpr unsigned int PGIODCBJFPB_TypeDefinitionIndex = 17288;

class PGIODCBJFPB
{
public:
	::NCCAIMNCLOL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::OHNMPACDPKG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIODCBJFPB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIODCBJFPB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PGIODCBJFPB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIODCBJFPB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIODCBJFPB_HLAKNAIHFME_OFFSET))(this);
	}

	::OHNMPACDPKG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OHNMPACDPKG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PGIODCBJFPB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OHNMPACDPKG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OHNMPACDPKG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGIODCBJFPB_HEOCKCBIPIM_OFFSET))(this);
	}

	::OHNMPACDPKG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OHNMPACDPKG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PGIODCBJFPB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
