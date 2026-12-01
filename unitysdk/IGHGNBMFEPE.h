#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/PPKBBDCLANL.h"

class AGCKEHDJKKH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IGHGNBMFEPE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16E0CFC0)
#define IGHGNBMFEPE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16E0D9C0)
#define IGHGNBMFEPE_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16E0D1D0)
#define IGHGNBMFEPE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16E0D590)
#define IGHGNBMFEPE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16E0D6B0)
#define IGHGNBMFEPE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16E0D630)
#define IGHGNBMFEPE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16E0D7A0)
#define IGHGNBMFEPE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16E0CF80)
#define IGHGNBMFEPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x16E0D750)
#define IGHGNBMFEPE__CTOR_OFFSET UNITYSDK_OFFSET(0x16E0D700)

inline static constexpr unsigned int IGHGNBMFEPE_TypeDefinitionIndex = 10801;

class IGHGNBMFEPE
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_MDHCAMJDALE()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IGHGNBMFEPE_TypeDefinitionIndex)->GetStaticField(0x7910);
	}
	::Il2CppArray<::AGCKEHDJKKH*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::PPKBBDCLANL KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGHGNBMFEPE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGHGNBMFEPE__CCTOR_OFFSET))();
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGHGNBMFEPE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IGHGNBMFEPE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + IGHGNBMFEPE_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGHGNBMFEPE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGHGNBMFEPE_HLAKNAIHFME_OFFSET))(this);
	}

	::AGCKEHDJKKH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AGCKEHDJKKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGHGNBMFEPE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AGCKEHDJKKH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AGCKEHDJKKH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGHGNBMFEPE_HEOCKCBIPIM_OFFSET))(this);
	}

	::AGCKEHDJKKH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AGCKEHDJKKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGHGNBMFEPE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
