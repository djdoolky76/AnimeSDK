#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCKACJFEIIA.h"

class HJNFBELCDIP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GOPDJMJDNDE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB7B590)
#define GOPDJMJDNDE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CB7B960)
#define GOPDJMJDNDE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CB7B8C0)
#define GOPDJMJDNDE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB7B820)
#define GOPDJMJDNDE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB7B7A0)
#define GOPDJMJDNDE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB7BB20)
#define GOPDJMJDNDE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB7B550)
#define GOPDJMJDNDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB7B870)

inline static constexpr unsigned int GOPDJMJDNDE_TypeDefinitionIndex = 14308;

class GOPDJMJDNDE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::HJNFBELCDIP*>* LHGKCHCNPEH; // 0x30
	::FCKACJFEIIA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPDJMJDNDE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPDJMJDNDE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GOPDJMJDNDE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPDJMJDNDE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPDJMJDNDE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HJNFBELCDIP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HJNFBELCDIP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOPDJMJDNDE_HEOCKCBIPIM_OFFSET))(this);
	}

	::HJNFBELCDIP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HJNFBELCDIP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOPDJMJDNDE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::HJNFBELCDIP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HJNFBELCDIP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOPDJMJDNDE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
