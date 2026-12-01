#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLMDINDPEEE.h"

class LNBOLCLFKMF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LECGDBNIAFO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x182608F0)
#define LECGDBNIAFO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18260C20)
#define LECGDBNIAFO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18260DE0)
#define LECGDBNIAFO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18260B80)
#define LECGDBNIAFO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18260B00)
#define LECGDBNIAFO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18260E80)
#define LECGDBNIAFO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x182608B0)
#define LECGDBNIAFO__CTOR_OFFSET UNITYSDK_OFFSET(0x18260BD0)

inline static constexpr unsigned int LECGDBNIAFO_TypeDefinitionIndex = 14315;

class LECGDBNIAFO
{
public:
	::CLMDINDPEEE KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::LNBOLCLFKMF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LECGDBNIAFO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LECGDBNIAFO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LECGDBNIAFO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LECGDBNIAFO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LECGDBNIAFO_HLAKNAIHFME_OFFSET))(this);
	}

	::LNBOLCLFKMF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LNBOLCLFKMF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LECGDBNIAFO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LNBOLCLFKMF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LNBOLCLFKMF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LECGDBNIAFO_HEOCKCBIPIM_OFFSET))(this);
	}

	::LNBOLCLFKMF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LNBOLCLFKMF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LECGDBNIAFO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
