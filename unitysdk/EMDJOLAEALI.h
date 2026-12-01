#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOGHOOAMILG.h"

class AMOGJFAPLOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EMDJOLAEALI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15364840)
#define EMDJOLAEALI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15364B70)
#define EMDJOLAEALI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15364D30)
#define EMDJOLAEALI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15364AD0)
#define EMDJOLAEALI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15364A50)
#define EMDJOLAEALI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15364800)
#define EMDJOLAEALI__CTOR_OFFSET UNITYSDK_OFFSET(0x15364B20)

inline static constexpr unsigned int EMDJOLAEALI_TypeDefinitionIndex = 15807;

class EMDJOLAEALI
{
public:
	::FOGHOOAMILG KCEHKENCMFF; // 0x20
	::Il2CppArray<::AMOGJFAPLOC*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDJOLAEALI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDJOLAEALI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EMDJOLAEALI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDJOLAEALI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDJOLAEALI_HLAKNAIHFME_OFFSET))(this);
	}

	::AMOGJFAPLOC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AMOGJFAPLOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMDJOLAEALI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AMOGJFAPLOC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AMOGJFAPLOC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDJOLAEALI_HEOCKCBIPIM_OFFSET))(this);
	}
};
