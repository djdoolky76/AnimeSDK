#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEBCFNLFHGN.h"

class PMELINCAFLJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CMAFDPAIBAO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1689F410)
#define CMAFDPAIBAO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1689F6F0)
#define CMAFDPAIBAO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1689FAD0)
#define CMAFDPAIBAO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1689F6A0)
#define CMAFDPAIBAO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1689F620)
#define CMAFDPAIBAO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1689F8B0)
#define CMAFDPAIBAO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1689F3D0)
#define CMAFDPAIBAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1689F380)

inline static constexpr unsigned int CMAFDPAIBAO_TypeDefinitionIndex = 9896;

class CMAFDPAIBAO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::FEBCFNLFHGN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::PMELINCAFLJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMAFDPAIBAO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMAFDPAIBAO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CMAFDPAIBAO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMAFDPAIBAO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMAFDPAIBAO_HLAKNAIHFME_OFFSET))(this);
	}

	::PMELINCAFLJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PMELINCAFLJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMAFDPAIBAO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::PMELINCAFLJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PMELINCAFLJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CMAFDPAIBAO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PMELINCAFLJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PMELINCAFLJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMAFDPAIBAO_HEOCKCBIPIM_OFFSET))(this);
	}
};
