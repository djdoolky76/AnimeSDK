#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNJPANMOLCB.h"

class FNEKLKEKBNH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BFIDBIIIKFC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x19016C20)
#define BFIDBIIIKFC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x19016F50)
#define BFIDBIIIKFC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x19017110)
#define BFIDBIIIKFC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x19016EB0)
#define BFIDBIIIKFC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x19016E30)
#define BFIDBIIIKFC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x19016BE0)
#define BFIDBIIIKFC__CTOR_OFFSET UNITYSDK_OFFSET(0x19016F00)

inline static constexpr unsigned int BFIDBIIIKFC_TypeDefinitionIndex = 17725;

class BFIDBIIIKFC
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::FNEKLKEKBNH*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::GNJPANMOLCB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDBIIIKFC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDBIIIKFC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BFIDBIIIKFC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDBIIIKFC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDBIIIKFC_HLAKNAIHFME_OFFSET))(this);
	}

	::FNEKLKEKBNH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FNEKLKEKBNH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BFIDBIIIKFC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FNEKLKEKBNH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FNEKLKEKBNH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDBIIIKFC_HEOCKCBIPIM_OFFSET))(this);
	}
};
