#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFLLINFKIPM.h"

class IFIJPBHCELE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BBIFOBEONNG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190157C0)
#define BBIFOBEONNG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19015B90)
#define BBIFOBEONNG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19015AF0)
#define BBIFOBEONNG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19015A50)
#define BBIFOBEONNG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190159D0)
#define BBIFOBEONNG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x19015D50)
#define BBIFOBEONNG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19015780)
#define BBIFOBEONNG__CTOR_OFFSET UNITYSDK_OFFSET(0x19015AA0)

inline static constexpr unsigned int BBIFOBEONNG_TypeDefinitionIndex = 10272;

class BBIFOBEONNG
{
public:
	::Il2CppArray<::IFIJPBHCELE*>* LHGKCHCNPEH; // 0x20
	::MFLLINFKIPM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIFOBEONNG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIFOBEONNG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BBIFOBEONNG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIFOBEONNG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIFOBEONNG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IFIJPBHCELE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IFIJPBHCELE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIFOBEONNG_HEOCKCBIPIM_OFFSET))(this);
	}

	::IFIJPBHCELE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IFIJPBHCELE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBIFOBEONNG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IFIJPBHCELE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IFIJPBHCELE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBIFOBEONNG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
