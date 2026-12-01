#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDJIEJELKNF.h"

class IHLKLIMBOII;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IDOGBNIMMEG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1823C130)
#define IDOGBNIMMEG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1823C500)
#define IDOGBNIMMEG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1823C460)
#define IDOGBNIMMEG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1823C3C0)
#define IDOGBNIMMEG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1823C340)
#define IDOGBNIMMEG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1823C6C0)
#define IDOGBNIMMEG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1823C0F0)
#define IDOGBNIMMEG__CTOR_OFFSET UNITYSDK_OFFSET(0x1823C410)

inline static constexpr unsigned int IDOGBNIMMEG_TypeDefinitionIndex = 11880;

class IDOGBNIMMEG
{
public:
	::Il2CppArray<::IHLKLIMBOII*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::PDJIEJELKNF KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOGBNIMMEG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOGBNIMMEG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IDOGBNIMMEG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOGBNIMMEG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOGBNIMMEG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IHLKLIMBOII*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IHLKLIMBOII*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOGBNIMMEG_HEOCKCBIPIM_OFFSET))(this);
	}

	::IHLKLIMBOII* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IHLKLIMBOII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IDOGBNIMMEG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::IHLKLIMBOII* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IHLKLIMBOII*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IDOGBNIMMEG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
