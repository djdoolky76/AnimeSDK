#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGCEHLFCDIL.h"

class GPDEECJEHHC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OICGCOGFJCC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDB60F0)
#define OICGCOGFJCC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EDB64C0)
#define OICGCOGFJCC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EDB6420)
#define OICGCOGFJCC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDB6380)
#define OICGCOGFJCC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDB6300)
#define OICGCOGFJCC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EDB60B0)
#define OICGCOGFJCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDB63D0)

inline static constexpr unsigned int OICGCOGFJCC_TypeDefinitionIndex = 15590;

class OICGCOGFJCC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::AGCEHLFCDIL KCEHKENCMFF; // 0x28
	::Il2CppArray<::GPDEECJEHHC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OICGCOGFJCC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OICGCOGFJCC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OICGCOGFJCC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OICGCOGFJCC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OICGCOGFJCC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GPDEECJEHHC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GPDEECJEHHC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OICGCOGFJCC_HEOCKCBIPIM_OFFSET))(this);
	}

	::GPDEECJEHHC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GPDEECJEHHC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OICGCOGFJCC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
