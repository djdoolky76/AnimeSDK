#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APNEFDPEBBI.h"

class MNOLNLBJNNH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JHCBCOGPPEP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14563520)
#define JHCBCOGPPEP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14563750)
#define JHCBCOGPPEP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14563AF0)
#define JHCBCOGPPEP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145636E0)
#define JHCBCOGPPEP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145636D0)
#define JHCBCOGPPEP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14563910)
#define JHCBCOGPPEP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145634E0)
#define JHCBCOGPPEP__CTOR_OFFSET UNITYSDK_OFFSET(0x14563730)

inline static constexpr unsigned int JHCBCOGPPEP_TypeDefinitionIndex = 15273;

class JHCBCOGPPEP
{
public:
	::APNEFDPEBBI KCEHKENCMFF; // 0x20
	::Il2CppArray<::MNOLNLBJNNH*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCBCOGPPEP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCBCOGPPEP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JHCBCOGPPEP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCBCOGPPEP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCBCOGPPEP_HLAKNAIHFME_OFFSET))(this);
	}

	::MNOLNLBJNNH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MNOLNLBJNNH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHCBCOGPPEP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::MNOLNLBJNNH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MNOLNLBJNNH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JHCBCOGPPEP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MNOLNLBJNNH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MNOLNLBJNNH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHCBCOGPPEP_HEOCKCBIPIM_OFFSET))(this);
	}
};
