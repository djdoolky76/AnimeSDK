#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGFICDMAEDE.h"

class FJJIOHBECLF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PFFONLGDKMO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB4BBF0)
#define PFFONLGDKMO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EB4C1F0)
#define PFFONLGDKMO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EB4C150)
#define PFFONLGDKMO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB4BE80)
#define PFFONLGDKMO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB4BE00)
#define PFFONLGDKMO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB4BF20)
#define PFFONLGDKMO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB4BBB0)
#define PFFONLGDKMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB4BED0)

inline static constexpr unsigned int PFFONLGDKMO_TypeDefinitionIndex = 11056;

class PFFONLGDKMO
{
public:
	::Il2CppArray<::FJJIOHBECLF*>* LHGKCHCNPEH; // 0x20
	::NGFICDMAEDE KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFONLGDKMO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFONLGDKMO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PFFONLGDKMO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFONLGDKMO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFONLGDKMO_HLAKNAIHFME_OFFSET))(this);
	}

	::FJJIOHBECLF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FJJIOHBECLF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFFONLGDKMO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FJJIOHBECLF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FJJIOHBECLF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFFONLGDKMO_HEOCKCBIPIM_OFFSET))(this);
	}

	::FJJIOHBECLF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FJJIOHBECLF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFFONLGDKMO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
