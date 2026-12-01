#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GMDOAFOAKIJ.h"

class NBIEEFNIHEH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EOKKPMDHBIC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17B0A190)
#define EOKKPMDHBIC_CHNELCKFEME_OFFSET UNITYSDK_OFFSET(0x17B0AEA0)
#define EOKKPMDHBIC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17B0ACE0)
#define EOKKPMDHBIC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17B0AA20)
#define EOKKPMDHBIC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17B0A430)
#define EOKKPMDHBIC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17B0A3A0)
#define EOKKPMDHBIC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17B0AAC0)
#define EOKKPMDHBIC_LHNMCCLCNHL_OFFSET UNITYSDK_OFFSET(0x17B0A4D0)
#define EOKKPMDHBIC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17B0A150)
#define EOKKPMDHBIC__CTOR_OFFSET UNITYSDK_OFFSET(0x17B0A480)

inline static constexpr unsigned int EOKKPMDHBIC_TypeDefinitionIndex = 16062;

class EOKKPMDHBIC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::NBIEEFNIHEH*>*>* LPLLGDLPDGA; // 0x30
	::GMDOAFOAKIJ KCEHKENCMFF; // 0x38
	::Il2CppArray<::NBIEEFNIHEH*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKKPMDHBIC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKKPMDHBIC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EOKKPMDHBIC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKKPMDHBIC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKKPMDHBIC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void LHNMCCLCNHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKKPMDHBIC_LHNMCCLCNHL_OFFSET))(this);
	}

	::NBIEEFNIHEH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NBIEEFNIHEH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOKKPMDHBIC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NBIEEFNIHEH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NBIEEFNIHEH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKKPMDHBIC_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NBIEEFNIHEH*>* CHNELCKFEME(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Collections::Generic::List_1<::NBIEEFNIHEH*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOKKPMDHBIC_CHNELCKFEME_OFFSET))(this, CGCNECKLAHH);
	}

	::NBIEEFNIHEH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NBIEEFNIHEH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOKKPMDHBIC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
