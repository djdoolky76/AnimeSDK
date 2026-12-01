#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPGKHJKLOMI.h"

class FKOPHOBFHNJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PPBFHOJAOBJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D922410)
#define PPBFHOJAOBJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D9227E0)
#define PPBFHOJAOBJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D922740)
#define PPBFHOJAOBJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D9226A0)
#define PPBFHOJAOBJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D922620)
#define PPBFHOJAOBJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D9223D0)
#define PPBFHOJAOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9226F0)

inline static constexpr unsigned int PPBFHOJAOBJ_TypeDefinitionIndex = 10996;

class PPBFHOJAOBJ
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::EPGKHJKLOMI KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::FKOPHOBFHNJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBFHOJAOBJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBFHOJAOBJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PPBFHOJAOBJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBFHOJAOBJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBFHOJAOBJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FKOPHOBFHNJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FKOPHOBFHNJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBFHOJAOBJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::FKOPHOBFHNJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FKOPHOBFHNJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPBFHOJAOBJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
