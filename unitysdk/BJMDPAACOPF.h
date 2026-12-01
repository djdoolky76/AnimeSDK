#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJAONLCCFOJ.h"

class HOHDDHKKGFP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BJMDPAACOPF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174D9270)
#define BJMDPAACOPF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174D95A0)
#define BJMDPAACOPF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174D9980)
#define BJMDPAACOPF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174D9500)
#define BJMDPAACOPF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174D9480)
#define BJMDPAACOPF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174D9760)
#define BJMDPAACOPF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174D9230)
#define BJMDPAACOPF__CTOR_OFFSET UNITYSDK_OFFSET(0x174D9550)

inline static constexpr unsigned int BJMDPAACOPF_TypeDefinitionIndex = 13338;

class BJMDPAACOPF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::HJAONLCCFOJ KCEHKENCMFF; // 0x28
	::Il2CppArray<::HOHDDHKKGFP*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMDPAACOPF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMDPAACOPF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BJMDPAACOPF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMDPAACOPF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMDPAACOPF_HLAKNAIHFME_OFFSET))(this);
	}

	::HOHDDHKKGFP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HOHDDHKKGFP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJMDPAACOPF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::HOHDDHKKGFP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HOHDDHKKGFP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BJMDPAACOPF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HOHDDHKKGFP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HOHDDHKKGFP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJMDPAACOPF_HEOCKCBIPIM_OFFSET))(this);
	}
};
