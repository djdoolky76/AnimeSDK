#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOPPAHDOAOB.h"

class GGPDLPIPNIJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ICPOECOOIKI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1823B450)
#define ICPOECOOIKI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1823B680)
#define ICPOECOOIKI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1823B840)
#define ICPOECOOIKI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1823B610)
#define ICPOECOOIKI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1823B600)
#define ICPOECOOIKI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1823B8E0)
#define ICPOECOOIKI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1823B410)
#define ICPOECOOIKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1823B660)

inline static constexpr unsigned int ICPOECOOIKI_TypeDefinitionIndex = 12490;

class ICPOECOOIKI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::GGPDLPIPNIJ*>* LHGKCHCNPEH; // 0x28
	::KOPPAHDOAOB KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPOECOOIKI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPOECOOIKI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ICPOECOOIKI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPOECOOIKI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPOECOOIKI_HLAKNAIHFME_OFFSET))(this);
	}

	::GGPDLPIPNIJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GGPDLPIPNIJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICPOECOOIKI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GGPDLPIPNIJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GGPDLPIPNIJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPOECOOIKI_HEOCKCBIPIM_OFFSET))(this);
	}

	::GGPDLPIPNIJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GGPDLPIPNIJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ICPOECOOIKI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
