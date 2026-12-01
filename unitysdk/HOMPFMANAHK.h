#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIDDLEKIBLB.h"

class EKMJMLFOCHI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HOMPFMANAHK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CB90C70)
#define HOMPFMANAHK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CB91040)
#define HOMPFMANAHK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CB90FA0)
#define HOMPFMANAHK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CB90F00)
#define HOMPFMANAHK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CB90E80)
#define HOMPFMANAHK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CB91200)
#define HOMPFMANAHK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CB90C30)
#define HOMPFMANAHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB90F50)

inline static constexpr unsigned int HOMPFMANAHK_TypeDefinitionIndex = 11820;

class HOMPFMANAHK
{
public:
	::EIDDLEKIBLB KCEHKENCMFF; // 0x20
	::Il2CppArray<::EKMJMLFOCHI*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOMPFMANAHK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOMPFMANAHK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HOMPFMANAHK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOMPFMANAHK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOMPFMANAHK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EKMJMLFOCHI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EKMJMLFOCHI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOMPFMANAHK_HEOCKCBIPIM_OFFSET))(this);
	}

	::EKMJMLFOCHI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EKMJMLFOCHI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HOMPFMANAHK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::EKMJMLFOCHI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EKMJMLFOCHI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HOMPFMANAHK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
