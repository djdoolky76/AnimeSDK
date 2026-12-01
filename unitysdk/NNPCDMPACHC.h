#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBELLGPPLIF.h"

class CKLCEDICEMM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NNPCDMPACHC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F725F90)
#define NNPCDMPACHC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1F7262C0)
#define NNPCDMPACHC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1F726480)
#define NNPCDMPACHC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F726220)
#define NNPCDMPACHC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F7261A0)
#define NNPCDMPACHC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F726520)
#define NNPCDMPACHC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F725F50)
#define NNPCDMPACHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1F726270)

inline static constexpr unsigned int NNPCDMPACHC_TypeDefinitionIndex = 9844;

class NNPCDMPACHC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::GBELLGPPLIF KCEHKENCMFF; // 0x30
	::Il2CppArray<::CKLCEDICEMM*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPCDMPACHC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPCDMPACHC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NNPCDMPACHC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPCDMPACHC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPCDMPACHC_HLAKNAIHFME_OFFSET))(this);
	}

	::CKLCEDICEMM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CKLCEDICEMM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNPCDMPACHC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CKLCEDICEMM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CKLCEDICEMM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNPCDMPACHC_HEOCKCBIPIM_OFFSET))(this);
	}

	::CKLCEDICEMM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CKLCEDICEMM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNPCDMPACHC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
