#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPKDJIJIJDD.h"

class LOGOEBBACFN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JAFJIPNEMNO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141DFE30)
#define JAFJIPNEMNO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x141E0200)
#define JAFJIPNEMNO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x141E0160)
#define JAFJIPNEMNO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141E00C0)
#define JAFJIPNEMNO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141E0040)
#define JAFJIPNEMNO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141E03C0)
#define JAFJIPNEMNO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141DFDF0)
#define JAFJIPNEMNO__CTOR_OFFSET UNITYSDK_OFFSET(0x141E0110)

inline static constexpr unsigned int JAFJIPNEMNO_TypeDefinitionIndex = 13326;

class JAFJIPNEMNO
{
public:
	::LPKDJIJIJDD KCEHKENCMFF; // 0x20
	::Il2CppArray<::LOGOEBBACFN*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAFJIPNEMNO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAFJIPNEMNO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JAFJIPNEMNO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAFJIPNEMNO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAFJIPNEMNO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LOGOEBBACFN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LOGOEBBACFN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAFJIPNEMNO_HEOCKCBIPIM_OFFSET))(this);
	}

	::LOGOEBBACFN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LOGOEBBACFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JAFJIPNEMNO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::LOGOEBBACFN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LOGOEBBACFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JAFJIPNEMNO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
