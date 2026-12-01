#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPBNIJAEJKC.h"

class CKOAIFPMMDJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KNLDKIMIMOM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1806BDD0)
#define KNLDKIMIMOM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1806C1A0)
#define KNLDKIMIMOM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1806C100)
#define KNLDKIMIMOM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1806C060)
#define KNLDKIMIMOM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1806BFE0)
#define KNLDKIMIMOM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1806C360)
#define KNLDKIMIMOM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1806BD90)
#define KNLDKIMIMOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1806C0B0)

inline static constexpr unsigned int KNLDKIMIMOM_TypeDefinitionIndex = 10238;

class KNLDKIMIMOM
{
public:
	::Il2CppArray<::CKOAIFPMMDJ*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::JPBNIJAEJKC KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLDKIMIMOM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLDKIMIMOM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KNLDKIMIMOM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLDKIMIMOM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLDKIMIMOM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CKOAIFPMMDJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CKOAIFPMMDJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLDKIMIMOM_HEOCKCBIPIM_OFFSET))(this);
	}

	::CKOAIFPMMDJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CKOAIFPMMDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNLDKIMIMOM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::CKOAIFPMMDJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CKOAIFPMMDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNLDKIMIMOM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
