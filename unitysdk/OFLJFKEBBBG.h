#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COCAPKFOHJP.h"

class GMECMBKBLBC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OFLJFKEBBBG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18091140)
#define OFLJFKEBBBG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18091510)
#define OFLJFKEBBBG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18091470)
#define OFLJFKEBBBG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x180913D0)
#define OFLJFKEBBBG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18091350)
#define OFLJFKEBBBG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x180916D0)
#define OFLJFKEBBBG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18091100)
#define OFLJFKEBBBG_OPMFJDGCLAM_OFFSET UNITYSDK_OFFSET(0x180918F0)
#define OFLJFKEBBBG__CTOR_OFFSET UNITYSDK_OFFSET(0x18091420)

inline static constexpr unsigned int OFLJFKEBBBG_TypeDefinitionIndex = 13857;

class OFLJFKEBBBG
{
public:
	::System::Collections::Generic::List_1<::GMECMBKBLBC*>* HMLAIPOGDKE; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::Il2CppArray<::GMECMBKBLBC*>* LHGKCHCNPEH; // 0x38
	::COCAPKFOHJP KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLJFKEBBBG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLJFKEBBBG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OFLJFKEBBBG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLJFKEBBBG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLJFKEBBBG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GMECMBKBLBC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GMECMBKBLBC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLJFKEBBBG_HEOCKCBIPIM_OFFSET))(this);
	}

	::GMECMBKBLBC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GMECMBKBLBC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OFLJFKEBBBG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::GMECMBKBLBC* OPMFJDGCLAM(::System::Int32 PKBIHPCMNIG)
	{
		return ((::GMECMBKBLBC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OFLJFKEBBBG_OPMFJDGCLAM_OFFSET))(this, PKBIHPCMNIG);
	}

	::GMECMBKBLBC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GMECMBKBLBC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OFLJFKEBBBG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
