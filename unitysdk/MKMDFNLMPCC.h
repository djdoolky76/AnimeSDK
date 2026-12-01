#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFNCFIKMGKF.h"

class NACJOMPCDKM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MKMDFNLMPCC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C5E6B0)
#define MKMDFNLMPCC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C5E9E0)
#define MKMDFNLMPCC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C5E940)
#define MKMDFNLMPCC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C5E8C0)
#define MKMDFNLMPCC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17C5EBA0)
#define MKMDFNLMPCC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C5E670)
#define MKMDFNLMPCC__CTOR_OFFSET UNITYSDK_OFFSET(0x17C5E990)

inline static constexpr unsigned int MKMDFNLMPCC_TypeDefinitionIndex = 14681;

class MKMDFNLMPCC
{
public:
	::Il2CppArray<::NACJOMPCDKM*>* LHGKCHCNPEH; // 0x20
	::OFNCFIKMGKF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMDFNLMPCC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMDFNLMPCC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MKMDFNLMPCC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMDFNLMPCC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKMDFNLMPCC_HLAKNAIHFME_OFFSET))(this);
	}

	::NACJOMPCDKM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NACJOMPCDKM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKMDFNLMPCC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NACJOMPCDKM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NACJOMPCDKM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MKMDFNLMPCC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
