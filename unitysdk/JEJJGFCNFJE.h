#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MGJCNAKAMOF.h"

class OKHEIEEGNNL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JEJJGFCNFJE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1637DBC0)
#define JEJJGFCNFJE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1637DF90)
#define JEJJGFCNFJE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1637DEF0)
#define JEJJGFCNFJE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1637DE50)
#define JEJJGFCNFJE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1637DDD0)
#define JEJJGFCNFJE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1637DB80)
#define JEJJGFCNFJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1637DEA0)

inline static constexpr unsigned int JEJJGFCNFJE_TypeDefinitionIndex = 14708;

class JEJJGFCNFJE
{
public:
	::MGJCNAKAMOF KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::OKHEIEEGNNL*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJJGFCNFJE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJJGFCNFJE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JEJJGFCNFJE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJJGFCNFJE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJJGFCNFJE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OKHEIEEGNNL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OKHEIEEGNNL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJJGFCNFJE_HEOCKCBIPIM_OFFSET))(this);
	}

	::OKHEIEEGNNL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OKHEIEEGNNL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JEJJGFCNFJE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
