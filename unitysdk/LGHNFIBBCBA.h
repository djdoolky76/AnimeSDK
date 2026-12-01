#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPMDFBDFECI.h"

class LCOANAMJGGJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LGHNFIBBCBA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18925570)
#define LGHNFIBBCBA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x189257A0)
#define LGHNFIBBCBA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18925A50)
#define LGHNFIBBCBA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18925730)
#define LGHNFIBBCBA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18925720)
#define LGHNFIBBCBA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18925530)
#define LGHNFIBBCBA__CTOR_OFFSET UNITYSDK_OFFSET(0x18925780)

inline static constexpr unsigned int LGHNFIBBCBA_TypeDefinitionIndex = 10115;

class LGHNFIBBCBA
{
public:
	::GPMDFBDFECI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::LCOANAMJGGJ*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHNFIBBCBA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHNFIBBCBA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LGHNFIBBCBA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHNFIBBCBA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHNFIBBCBA_HLAKNAIHFME_OFFSET))(this);
	}

	::LCOANAMJGGJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LCOANAMJGGJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LGHNFIBBCBA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LCOANAMJGGJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LCOANAMJGGJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHNFIBBCBA_HEOCKCBIPIM_OFFSET))(this);
	}
};
