#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBNICGEFNBG.h"

class DBBMDDABBGF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NNGKOLBLFKP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F725AC0)
#define NNGKOLBLFKP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1F725CF0)
#define NNGKOLBLFKP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1F725EB0)
#define NNGKOLBLFKP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F725C80)
#define NNGKOLBLFKP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F725C70)
#define NNGKOLBLFKP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F725A80)
#define NNGKOLBLFKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1F725CD0)

inline static constexpr unsigned int NNGKOLBLFKP_TypeDefinitionIndex = 16666;

class NNGKOLBLFKP
{
public:
	::MBNICGEFNBG KCEHKENCMFF; // 0x20
	::Il2CppArray<::DBBMDDABBGF*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKOLBLFKP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKOLBLFKP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NNGKOLBLFKP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKOLBLFKP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKOLBLFKP_HLAKNAIHFME_OFFSET))(this);
	}

	::DBBMDDABBGF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DBBMDDABBGF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNGKOLBLFKP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DBBMDDABBGF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DBBMDDABBGF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGKOLBLFKP_HEOCKCBIPIM_OFFSET))(this);
	}
};
