#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OMNPAHDPFIM.h"

class CEMGBAIODED;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OLDCIEHEFHK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7BD450)
#define OLDCIEHEFHK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7BD820)
#define OLDCIEHEFHK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7BD780)
#define OLDCIEHEFHK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7BD6E0)
#define OLDCIEHEFHK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7BD660)
#define OLDCIEHEFHK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7BD410)
#define OLDCIEHEFHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BD730)

inline static constexpr unsigned int OLDCIEHEFHK_TypeDefinitionIndex = 14321;

class OLDCIEHEFHK
{
public:
	::Il2CppArray<::CEMGBAIODED*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::OMNPAHDPFIM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDCIEHEFHK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDCIEHEFHK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OLDCIEHEFHK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDCIEHEFHK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDCIEHEFHK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CEMGBAIODED*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CEMGBAIODED*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDCIEHEFHK_HEOCKCBIPIM_OFFSET))(this);
	}

	::CEMGBAIODED* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CEMGBAIODED*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLDCIEHEFHK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
