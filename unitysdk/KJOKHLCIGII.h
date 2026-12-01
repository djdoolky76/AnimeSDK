#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHGGOOPIIGC.h"

class MHOLAAOHDPC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KJOKHLCIGII_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1771B660)
#define KJOKHLCIGII_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1771B990)
#define KJOKHLCIGII_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1771BD70)
#define KJOKHLCIGII_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1771B8F0)
#define KJOKHLCIGII_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1771B870)
#define KJOKHLCIGII_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1771BB50)
#define KJOKHLCIGII_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1771B620)
#define KJOKHLCIGII__CTOR_OFFSET UNITYSDK_OFFSET(0x1771B940)

inline static constexpr unsigned int KJOKHLCIGII_TypeDefinitionIndex = 13963;

class KJOKHLCIGII
{
public:
	::Il2CppArray<::MHOLAAOHDPC*>* LHGKCHCNPEH; // 0x20
	::IHGGOOPIIGC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOKHLCIGII__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOKHLCIGII_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KJOKHLCIGII_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOKHLCIGII_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOKHLCIGII_HLAKNAIHFME_OFFSET))(this);
	}

	::MHOLAAOHDPC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MHOLAAOHDPC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJOKHLCIGII_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::MHOLAAOHDPC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MHOLAAOHDPC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJOKHLCIGII_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MHOLAAOHDPC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MHOLAAOHDPC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOKHLCIGII_HEOCKCBIPIM_OFFSET))(this);
	}
};
