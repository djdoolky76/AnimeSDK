#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBKJFCMPHHP.h"
#include "unitysdk/NFGKKPDJMBA.h"

class CNPLJKPLGOP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MFOEIBOCPFE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1772F580)
#define MFOEIBOCPFE_AILGOMKGFLM_OFFSET UNITYSDK_OFFSET(0x1772F7A0)
#define MFOEIBOCPFE_CLBNJJBOIML_OFFSET UNITYSDK_OFFSET(0x1772FDB0)
#define MFOEIBOCPFE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1772FF20)
#define MFOEIBOCPFE_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1772F790)
#define MFOEIBOCPFE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1772FE80)
#define MFOEIBOCPFE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1772FD10)
#define MFOEIBOCPFE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1772FC80)
#define MFOEIBOCPFE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1772F540)
#define MFOEIBOCPFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1772FD60)

inline static constexpr unsigned int MFOEIBOCPFE_TypeDefinitionIndex = 11342;

class MFOEIBOCPFE
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::CNPLJKPLGOP*>* LHGKCHCNPEH; // 0x28
	::IBKJFCMPHHP KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* CHLOGDLCAHI; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOEIBOCPFE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOEIBOCPFE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MFOEIBOCPFE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + MFOEIBOCPFE_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOEIBOCPFE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOEIBOCPFE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean CLBNJJBOIML(::System::String* GDNBCIDDGGF, ::System::Single& PAOONDCFJDG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single&))((::PBYTE)hIl2Cpp + MFOEIBOCPFE_CLBNJJBOIML_OFFSET))(this, GDNBCIDDGGF, PAOONDCFJDG);
	}

	::System::Void AILGOMKGFLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOEIBOCPFE_AILGOMKGFLM_OFFSET))(this);
	}

	::CNPLJKPLGOP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CNPLJKPLGOP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MFOEIBOCPFE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CNPLJKPLGOP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CNPLJKPLGOP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOEIBOCPFE_HEOCKCBIPIM_OFFSET))(this);
	}
};
