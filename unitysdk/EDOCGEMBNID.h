#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFBHEPMAEAH.h"

class COLIMDLGPHD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EDOCGEMBNID_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1C596BB0)
#define EDOCGEMBNID_AIJMNKLLEHG_OFFSET UNITYSDK_OFFSET(0x1C597200)
#define EDOCGEMBNID_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1C597040)
#define EDOCGEMBNID_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1C596F80)
#define EDOCGEMBNID_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1C596EB0)
#define EDOCGEMBNID_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1C596E00)
#define EDOCGEMBNID_ICFJCMMMIHK_OFFSET UNITYSDK_OFFSET(0x1C597470)
#define EDOCGEMBNID_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1C597260)
#define EDOCGEMBNID_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1C596B70)
#define EDOCGEMBNID__CTOR_OFFSET UNITYSDK_OFFSET(0x1C596F30)

inline static constexpr unsigned int EDOCGEMBNID_TypeDefinitionIndex = 86827;

class EDOCGEMBNID
{
public:
	::GFBHEPMAEAH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::COLIMDLGPHD*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOCGEMBNID__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOCGEMBNID_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EDOCGEMBNID_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOCGEMBNID_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOCGEMBNID_HLAKNAIHFME_OFFSET))(this);
	}

	::Il2CppArray<::COLIMDLGPHD*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::COLIMDLGPHD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOCGEMBNID_HEOCKCBIPIM_OFFSET))(this);
	}

	::COLIMDLGPHD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::COLIMDLGPHD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDOCGEMBNID_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean AIJMNKLLEHG(::System::Int32 AGJMAIPMEGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDOCGEMBNID_AIJMNKLLEHG_OFFSET))(this, AGJMAIPMEGF);
	}

	::COLIMDLGPHD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::COLIMDLGPHD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDOCGEMBNID_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Boolean ICFJCMMMIHK(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EDOCGEMBNID_ICFJCMMMIHK_OFFSET))(this, NPEBDKCKMOI);
	}
};
