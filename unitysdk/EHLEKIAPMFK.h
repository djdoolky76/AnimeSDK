#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPIKNMGBHHJ.h"

class IHMMHJGENBG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EHLEKIAPMFK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16B42640)
#define EHLEKIAPMFK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16B42D30)
#define EHLEKIAPMFK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16B42C90)
#define EHLEKIAPMFK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16B42800)
#define EHLEKIAPMFK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16B427F0)
#define EHLEKIAPMFK_IEOLLELODJK_OFFSET UNITYSDK_OFFSET(0x16B42870)
#define EHLEKIAPMFK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16B42EF0)
#define EHLEKIAPMFK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16B42600)
#define EHLEKIAPMFK__CTOR_OFFSET UNITYSDK_OFFSET(0x16B42850)

inline static constexpr unsigned int EHLEKIAPMFK_TypeDefinitionIndex = 15180;

class EHLEKIAPMFK
{
public:
	::BPIKNMGBHHJ KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::IHMMHJGENBG*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLEKIAPMFK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLEKIAPMFK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EHLEKIAPMFK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLEKIAPMFK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLEKIAPMFK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::IHMMHJGENBG*>* IEOLLELODJK(::System::Int32 AOJLHECMLDH)
	{
		return ((::System::Collections::Generic::List_1<::IHMMHJGENBG*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EHLEKIAPMFK_IEOLLELODJK_OFFSET))(this, AOJLHECMLDH);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IHMMHJGENBG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IHMMHJGENBG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLEKIAPMFK_HEOCKCBIPIM_OFFSET))(this);
	}

	::IHMMHJGENBG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IHMMHJGENBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EHLEKIAPMFK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IHMMHJGENBG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IHMMHJGENBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EHLEKIAPMFK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
