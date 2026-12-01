#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLCCCDAKANP.h"

class NDGEPAAGOLP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAHIFMAGONF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1B8A97B0)
#define PAHIFMAGONF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1B8A9B30)
#define PAHIFMAGONF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1B8A9AB0)
#define PAHIFMAGONF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1B8A9A00)
#define PAHIFMAGONF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1B8A9D70)
#define PAHIFMAGONF_MDPOOMMDIHJ_OFFSET UNITYSDK_OFFSET(0x1B8A9FD0)
#define PAHIFMAGONF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1B8A9770)
#define PAHIFMAGONF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8A96E0)

inline static constexpr unsigned int PAHIFMAGONF_TypeDefinitionIndex = 71941;

class PAHIFMAGONF
{
public:
	::Il2CppArray<::NDGEPAAGOLP*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x30
	::FLCCCDAKANP KCEHKENCMFF; // 0x38
	::System::Collections::Generic::List_1<::NDGEPAAGOLP*>* PLELHDFPJHN; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHIFMAGONF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHIFMAGONF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PAHIFMAGONF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHIFMAGONF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHIFMAGONF_HLAKNAIHFME_OFFSET))(this);
	}

	::NDGEPAAGOLP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NDGEPAAGOLP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAHIFMAGONF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::NDGEPAAGOLP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NDGEPAAGOLP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAHIFMAGONF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::NDGEPAAGOLP*>* MDPOOMMDIHJ()
	{
		return ((::System::Collections::Generic::List_1<::NDGEPAAGOLP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHIFMAGONF_MDPOOMMDIHJ_OFFSET))(this);
	}
};
