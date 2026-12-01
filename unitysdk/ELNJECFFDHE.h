#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGACCCCDLCJ.h"

class HLKMNHAEIMM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ELNJECFFDHE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1A6C4670)
#define ELNJECFFDHE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1A6C4A40)
#define ELNJECFFDHE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1A6C49A0)
#define ELNJECFFDHE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1A6C4900)
#define ELNJECFFDHE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1A6C4880)
#define ELNJECFFDHE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1A6C4630)
#define ELNJECFFDHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6C4950)

inline static constexpr unsigned int ELNJECFFDHE_TypeDefinitionIndex = 9725;

class ELNJECFFDHE
{
public:
	::EGACCCCDLCJ KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::HLKMNHAEIMM*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNJECFFDHE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNJECFFDHE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ELNJECFFDHE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNJECFFDHE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNJECFFDHE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HLKMNHAEIMM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HLKMNHAEIMM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELNJECFFDHE_HEOCKCBIPIM_OFFSET))(this);
	}

	::HLKMNHAEIMM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HLKMNHAEIMM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ELNJECFFDHE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
