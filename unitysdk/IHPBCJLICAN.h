#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOCEPMNJPAA.h"

class KCOLKOHJOMD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IHPBCJLICAN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16374E10)
#define IHPBCJLICAN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x163751E0)
#define IHPBCJLICAN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16375140)
#define IHPBCJLICAN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x163750A0)
#define IHPBCJLICAN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16375020)
#define IHPBCJLICAN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x163753A0)
#define IHPBCJLICAN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16374DD0)
#define IHPBCJLICAN__CTOR_OFFSET UNITYSDK_OFFSET(0x163750F0)

inline static constexpr unsigned int IHPBCJLICAN_TypeDefinitionIndex = 13888;

class IHPBCJLICAN
{
public:
	::Il2CppArray<::KCOLKOHJOMD*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::NOCEPMNJPAA KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPBCJLICAN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPBCJLICAN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IHPBCJLICAN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPBCJLICAN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPBCJLICAN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KCOLKOHJOMD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KCOLKOHJOMD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPBCJLICAN_HEOCKCBIPIM_OFFSET))(this);
	}

	::KCOLKOHJOMD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KCOLKOHJOMD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IHPBCJLICAN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::KCOLKOHJOMD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KCOLKOHJOMD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IHPBCJLICAN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
