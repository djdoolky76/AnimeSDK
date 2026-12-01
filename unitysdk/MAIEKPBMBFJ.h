#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBCABNPMAGO.h"

class FPCAKAIHEDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MAIEKPBMBFJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17C52340)
#define MAIEKPBMBFJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17C52710)
#define MAIEKPBMBFJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17C52670)
#define MAIEKPBMBFJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17C525D0)
#define MAIEKPBMBFJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17C52550)
#define MAIEKPBMBFJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17C52300)
#define MAIEKPBMBFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17C52620)

inline static constexpr unsigned int MAIEKPBMBFJ_TypeDefinitionIndex = 16962;

class MAIEKPBMBFJ
{
public:
	::OBCABNPMAGO KCEHKENCMFF; // 0x20
	::Il2CppArray<::FPCAKAIHEDK*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIEKPBMBFJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIEKPBMBFJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MAIEKPBMBFJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIEKPBMBFJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIEKPBMBFJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FPCAKAIHEDK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FPCAKAIHEDK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIEKPBMBFJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::FPCAKAIHEDK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FPCAKAIHEDK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAIEKPBMBFJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
