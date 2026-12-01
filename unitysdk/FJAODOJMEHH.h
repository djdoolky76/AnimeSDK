#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NICLKIODIDF.h"

class NMDKOPKKCHF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FJAODOJMEHH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17999120)
#define FJAODOJMEHH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17999450)
#define FJAODOJMEHH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17999640)
#define FJAODOJMEHH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x179993B0)
#define FJAODOJMEHH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17999330)
#define FJAODOJMEHH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x179990E0)
#define FJAODOJMEHH__CTOR_OFFSET UNITYSDK_OFFSET(0x17999400)

inline static constexpr unsigned int FJAODOJMEHH_TypeDefinitionIndex = 17592;

class FJAODOJMEHH
{
public:
	::Il2CppArray<::NMDKOPKKCHF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::NICLKIODIDF KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAODOJMEHH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAODOJMEHH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FJAODOJMEHH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAODOJMEHH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAODOJMEHH_HLAKNAIHFME_OFFSET))(this);
	}

	::NMDKOPKKCHF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NMDKOPKKCHF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJAODOJMEHH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NMDKOPKKCHF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NMDKOPKKCHF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJAODOJMEHH_HEOCKCBIPIM_OFFSET))(this);
	}
};
