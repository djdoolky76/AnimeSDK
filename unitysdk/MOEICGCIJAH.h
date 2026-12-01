#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNAECKKHMLE.h"

class APFFMKAAONB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MOEICGCIJAH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB70770)
#define MOEICGCIJAH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB70CC0)
#define MOEICGCIJAH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB70FC0)
#define MOEICGCIJAH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB70A00)
#define MOEICGCIJAH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB70980)
#define MOEICGCIJAH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB70AA0)
#define MOEICGCIJAH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB70730)
#define MOEICGCIJAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB70A50)

inline static constexpr unsigned int MOEICGCIJAH_TypeDefinitionIndex = 9222;

class MOEICGCIJAH
{
public:
	::LNAECKKHMLE KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::APFFMKAAONB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOEICGCIJAH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOEICGCIJAH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MOEICGCIJAH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOEICGCIJAH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOEICGCIJAH_HLAKNAIHFME_OFFSET))(this);
	}

	::APFFMKAAONB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::APFFMKAAONB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOEICGCIJAH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::APFFMKAAONB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::APFFMKAAONB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOEICGCIJAH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::APFFMKAAONB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::APFFMKAAONB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOEICGCIJAH_HEOCKCBIPIM_OFFSET))(this);
	}
};
