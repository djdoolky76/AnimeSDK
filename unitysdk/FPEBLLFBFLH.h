#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHLICJGGFHE.h"

class OGGNJMFLOOE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FPEBLLFBFLH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17501C70)
#define FPEBLLFBFLH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17502260)
#define FPEBLLFBFLH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x175021C0)
#define FPEBLLFBFLH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17501F00)
#define FPEBLLFBFLH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17501E80)
#define FPEBLLFBFLH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17501FA0)
#define FPEBLLFBFLH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17501C30)
#define FPEBLLFBFLH__CTOR_OFFSET UNITYSDK_OFFSET(0x17501F50)

inline static constexpr unsigned int FPEBLLFBFLH_TypeDefinitionIndex = 17496;

class FPEBLLFBFLH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::OGGNJMFLOOE*>* LHGKCHCNPEH; // 0x30
	::KHLICJGGFHE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPEBLLFBFLH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPEBLLFBFLH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FPEBLLFBFLH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPEBLLFBFLH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPEBLLFBFLH_HLAKNAIHFME_OFFSET))(this);
	}

	::OGGNJMFLOOE* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OGGNJMFLOOE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FPEBLLFBFLH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OGGNJMFLOOE*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OGGNJMFLOOE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPEBLLFBFLH_HEOCKCBIPIM_OFFSET))(this);
	}

	::OGGNJMFLOOE* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OGGNJMFLOOE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FPEBLLFBFLH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
