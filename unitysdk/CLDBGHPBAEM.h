#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBEMIMCKHEJ.h"

class ICMAKNIHDPK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CLDBGHPBAEM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x149D9C60)
#define CLDBGHPBAEM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149DA030)
#define CLDBGHPBAEM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149D9F90)
#define CLDBGHPBAEM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149D9EF0)
#define CLDBGHPBAEM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x149D9E70)
#define CLDBGHPBAEM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149DA1F0)
#define CLDBGHPBAEM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149D9C20)
#define CLDBGHPBAEM__CTOR_OFFSET UNITYSDK_OFFSET(0x149D9F40)

inline static constexpr unsigned int CLDBGHPBAEM_TypeDefinitionIndex = 9879;

class CLDBGHPBAEM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::EBEMIMCKHEJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::ICMAKNIHDPK*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDBGHPBAEM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDBGHPBAEM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CLDBGHPBAEM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDBGHPBAEM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDBGHPBAEM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ICMAKNIHDPK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ICMAKNIHDPK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLDBGHPBAEM_HEOCKCBIPIM_OFFSET))(this);
	}

	::ICMAKNIHDPK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ICMAKNIHDPK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLDBGHPBAEM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::ICMAKNIHDPK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ICMAKNIHDPK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLDBGHPBAEM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
