#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBGGODOMAKE.h"

class MMMPOCCEHEB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KOFAIJBCINA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1891E900)
#define KOFAIJBCINA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1891ED70)
#define KOFAIJBCINA_EKGFNKBGOCA_OFFSET UNITYSDK_OFFSET(0x1891F020)
#define KOFAIJBCINA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1891EBE0)
#define KOFAIJBCINA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1891EB90)
#define KOFAIJBCINA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1891EB10)
#define KOFAIJBCINA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1891E8C0)
#define KOFAIJBCINA__CTOR_OFFSET UNITYSDK_OFFSET(0x1891E870)

inline static constexpr unsigned int KOFAIJBCINA_TypeDefinitionIndex = 16214;

class KOFAIJBCINA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::JBGGODOMAKE KCEHKENCMFF; // 0x28
	::Il2CppArray<::MMMPOCCEHEB*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFAIJBCINA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFAIJBCINA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KOFAIJBCINA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFAIJBCINA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFAIJBCINA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MMMPOCCEHEB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MMMPOCCEHEB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFAIJBCINA_HEOCKCBIPIM_OFFSET))(this);
	}

	::MMMPOCCEHEB* EKGFNKBGOCA(::System::Int32 EDLHIBBHHIK, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::MMMPOCCEHEB*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KOFAIJBCINA_EKGFNKBGOCA_OFFSET))(this, EDLHIBBHHIK, AFIGEKDGGDN);
	}

	::MMMPOCCEHEB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MMMPOCCEHEB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOFAIJBCINA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
