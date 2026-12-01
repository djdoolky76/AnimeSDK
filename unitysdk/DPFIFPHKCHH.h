#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONFKFCCPPEL.h"

class HJMKEJBPNFN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DPFIFPHKCHH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AFAD60)
#define DPFIFPHKCHH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17AFB130)
#define DPFIFPHKCHH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17AFB090)
#define DPFIFPHKCHH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AFAFF0)
#define DPFIFPHKCHH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AFAF70)
#define DPFIFPHKCHH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AFB2F0)
#define DPFIFPHKCHH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AFAD20)
#define DPFIFPHKCHH__CTOR_OFFSET UNITYSDK_OFFSET(0x17AFB040)

inline static constexpr unsigned int DPFIFPHKCHH_TypeDefinitionIndex = 14489;

class DPFIFPHKCHH
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::ONFKFCCPPEL KCEHKENCMFF; // 0x28
	::Il2CppArray<::HJMKEJBPNFN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFIFPHKCHH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFIFPHKCHH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DPFIFPHKCHH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFIFPHKCHH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFIFPHKCHH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HJMKEJBPNFN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HJMKEJBPNFN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPFIFPHKCHH_HEOCKCBIPIM_OFFSET))(this);
	}

	::HJMKEJBPNFN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HJMKEJBPNFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DPFIFPHKCHH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::HJMKEJBPNFN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HJMKEJBPNFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DPFIFPHKCHH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
