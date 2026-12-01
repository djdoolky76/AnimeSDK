#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHAKGGGDGHB.h"

class OMEJELENALO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BADJNOBECFO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1909E4B0)
#define BADJNOBECFO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1909EAA0)
#define BADJNOBECFO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1909EA00)
#define BADJNOBECFO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1909E740)
#define BADJNOBECFO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1909E6C0)
#define BADJNOBECFO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1909E7E0)
#define BADJNOBECFO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1909E470)
#define BADJNOBECFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1909E790)

inline static constexpr unsigned int BADJNOBECFO_TypeDefinitionIndex = 14223;

class BADJNOBECFO
{
public:
	::Il2CppArray<::OMEJELENALO*>* LHGKCHCNPEH; // 0x20
	::JHAKGGGDGHB KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADJNOBECFO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BADJNOBECFO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BADJNOBECFO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADJNOBECFO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADJNOBECFO_HLAKNAIHFME_OFFSET))(this);
	}

	::OMEJELENALO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OMEJELENALO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BADJNOBECFO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OMEJELENALO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OMEJELENALO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BADJNOBECFO_HEOCKCBIPIM_OFFSET))(this);
	}

	::OMEJELENALO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OMEJELENALO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BADJNOBECFO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
