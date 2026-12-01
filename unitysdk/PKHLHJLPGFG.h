#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGBPMBEIPIN.h"

class OCFBIOIJLPC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PKHLHJLPGFG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C66780)
#define PKHLHJLPGFG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C66AB0)
#define PKHLHJLPGFG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C66C70)
#define PKHLHJLPGFG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C66A10)
#define PKHLHJLPGFG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C66990)
#define PKHLHJLPGFG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C66740)
#define PKHLHJLPGFG__CTOR_OFFSET UNITYSDK_OFFSET(0x18C66A60)

inline static constexpr unsigned int PKHLHJLPGFG_TypeDefinitionIndex = 9649;

class PKHLHJLPGFG
{
public:
	::Il2CppArray<::OCFBIOIJLPC*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::LGBPMBEIPIN KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHLHJLPGFG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHLHJLPGFG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PKHLHJLPGFG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHLHJLPGFG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHLHJLPGFG_HLAKNAIHFME_OFFSET))(this);
	}

	::OCFBIOIJLPC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OCFBIOIJLPC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKHLHJLPGFG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OCFBIOIJLPC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OCFBIOIJLPC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHLHJLPGFG_HEOCKCBIPIM_OFFSET))(this);
	}
};
