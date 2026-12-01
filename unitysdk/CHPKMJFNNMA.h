#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHECGEBFHED.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/Share/EScenePropertyType.h"

class NNOKDONFFGG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHPKMJFNNMA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x174E0CC0)
#define CHPKMJFNNMA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x174E24E0)
#define CHPKMJFNNMA_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x174E0FD0)
#define CHPKMJFNNMA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x174E1CF0)
#define CHPKMJFNNMA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174E1DE0)
#define CHPKMJFNNMA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x174E0ED0)
#define CHPKMJFNNMA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x174E1D90)
#define CHPKMJFNNMA_LHDONMJMKGC_OFFSET UNITYSDK_OFFSET(0x174E1EE0)
#define CHPKMJFNNMA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x174E0C80)
#define CHPKMJFNNMA__CTOR_OFFSET UNITYSDK_OFFSET(0x174E1E30)

inline static constexpr unsigned int CHPKMJFNNMA_TypeDefinitionIndex = 9892;

class CHPKMJFNNMA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::NNOKDONFFGG*>*>* GPNHFJIMEIA; // 0x20
	::FHECGEBFHED KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::Il2CppArray<::NNOKDONFFGG*>* FLONNOBAKEB; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::NNOKDONFFGG*>* FLOLKBPAANH; // 0x58
	::Il2CppArray<::NNOKDONFFGG*>* LHGKCHCNPEH; // 0x60
	::System::Int32 DCHDHOLBCAC; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHPKMJFNNMA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHPKMJFNNMA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CHPKMJFNNMA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHPKMJFNNMA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + CHPKMJFNNMA_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHPKMJFNNMA_HLAKNAIHFME_OFFSET))(this);
	}

	::NNOKDONFFGG* KEPAGLBPLBM(::Share::EScenePropertyType EACBAKOMABC)
	{
		return ((::NNOKDONFFGG*(*)(::PVOID, ::Share::EScenePropertyType))((::PBYTE)hIl2Cpp + CHPKMJFNNMA_KEPAGLBPLBM_OFFSET))(this, EACBAKOMABC);
	}

	::System::Collections::Generic::List_1<::NNOKDONFFGG*>* LHDONMJMKGC(::System::Int32 EDLHIBBHHIK)
	{
		return ((::System::Collections::Generic::List_1<::NNOKDONFFGG*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHPKMJFNNMA_LHDONMJMKGC_OFFSET))(this, EDLHIBBHHIK);
	}

	::NNOKDONFFGG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NNOKDONFFGG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHPKMJFNNMA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NNOKDONFFGG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NNOKDONFFGG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHPKMJFNNMA_HEOCKCBIPIM_OFFSET))(this);
	}
};
