#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DACIEALHIOL.h"

class OFMFKLNKLAO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FDMLDCDLGCB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C14E40)
#define FDMLDCDLGCB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C15170)
#define FDMLDCDLGCB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C15330)
#define FDMLDCDLGCB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C150D0)
#define FDMLDCDLGCB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C15050)
#define FDMLDCDLGCB_LHPMAKFBFJM_OFFSET UNITYSDK_OFFSET(0x16C153D0)
#define FDMLDCDLGCB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C14E00)
#define FDMLDCDLGCB__CTOR_OFFSET UNITYSDK_OFFSET(0x16C15120)

inline static constexpr unsigned int FDMLDCDLGCB_TypeDefinitionIndex = 15939;

class FDMLDCDLGCB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::OFMFKLNKLAO*>* LHGKCHCNPEH; // 0x30
	::DACIEALHIOL KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMLDCDLGCB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMLDCDLGCB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FDMLDCDLGCB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMLDCDLGCB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMLDCDLGCB_HLAKNAIHFME_OFFSET))(this);
	}

	::OFMFKLNKLAO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OFMFKLNKLAO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDMLDCDLGCB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OFMFKLNKLAO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OFMFKLNKLAO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDMLDCDLGCB_HEOCKCBIPIM_OFFSET))(this);
	}

	::OFMFKLNKLAO* LHPMAKFBFJM(::System::Int32 EODMPOJEAPE, ::System::Int32 AFIGEKDGGDN, ::System::Int32 NPEBDKCKMOI)
	{
		return ((::OFMFKLNKLAO*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FDMLDCDLGCB_LHPMAKFBFJM_OFFSET))(this, EODMPOJEAPE, AFIGEKDGGDN, NPEBDKCKMOI);
	}
};
