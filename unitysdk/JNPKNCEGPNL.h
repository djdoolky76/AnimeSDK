#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFEFBBEAHFC.h"

class EHDHPNCDEDB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JNPKNCEGPNL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141ECBC0)
#define JNPKNCEGPNL_BJOIDPJOBFE_OFFSET UNITYSDK_OFFSET(0x141ED180)
#define JNPKNCEGPNL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x141ECF90)
#define JNPKNCEGPNL_FNIIFNGIJNL_OFFSET UNITYSDK_OFFSET(0x141ED820)
#define JNPKNCEGPNL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x141ECEF0)
#define JNPKNCEGPNL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141ECE50)
#define JNPKNCEGPNL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141ECDD0)
#define JNPKNCEGPNL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x141EDC40)
#define JNPKNCEGPNL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141ECB80)
#define JNPKNCEGPNL__CTOR_OFFSET UNITYSDK_OFFSET(0x141ECEA0)

inline static constexpr unsigned int JNPKNCEGPNL_TypeDefinitionIndex = 13190;

class JNPKNCEGPNL
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* ILKBJKOHLAE; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::EHDHPNCDEDB*>* LHGKCHCNPEH; // 0x30
	::HFEFBBEAHFC KCEHKENCMFF; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::EHDHPNCDEDB*>*>* OEDGHMIEHGO; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPKNCEGPNL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPKNCEGPNL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JNPKNCEGPNL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPKNCEGPNL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPKNCEGPNL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EHDHPNCDEDB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EHDHPNCDEDB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPKNCEGPNL_HEOCKCBIPIM_OFFSET))(this);
	}

	::EHDHPNCDEDB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EHDHPNCDEDB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNPKNCEGPNL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::EHDHPNCDEDB*>*>* BJOIDPJOBFE()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::EHDHPNCDEDB*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPKNCEGPNL_BJOIDPJOBFE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FNIIFNGIJNL()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPKNCEGPNL_FNIIFNGIJNL_OFFSET))(this);
	}

	::EHDHPNCDEDB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EHDHPNCDEDB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNPKNCEGPNL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
