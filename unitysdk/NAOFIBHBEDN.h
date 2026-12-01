#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIADIKFAHEP.h"
#include "unitysdk/System/DateTime.h"

class OIEMCGPPIPI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NAOFIBHBEDN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E77EBA0)
#define NAOFIBHBEDN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E77EED0)
#define NAOFIBHBEDN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E77F950)
#define NAOFIBHBEDN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E77EE30)
#define NAOFIBHBEDN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E77EDB0)
#define NAOFIBHBEDN_IEMPNMKJDAO_OFFSET UNITYSDK_OFFSET(0x1E77F0C0)
#define NAOFIBHBEDN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E77EB60)
#define NAOFIBHBEDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E77EE80)

inline static constexpr unsigned int NAOFIBHBEDN_TypeDefinitionIndex = 14703;

class NAOFIBHBEDN
{
public:
	::DIADIKFAHEP KCEHKENCMFF; // 0x20
	::Il2CppArray<::OIEMCGPPIPI*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOFIBHBEDN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOFIBHBEDN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NAOFIBHBEDN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOFIBHBEDN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOFIBHBEDN_HLAKNAIHFME_OFFSET))(this);
	}

	::OIEMCGPPIPI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OIEMCGPPIPI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAOFIBHBEDN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::OIEMCGPPIPI* IEMPNMKJDAO(::System::DateTime NBEGCDAHBFN)
	{
		return ((::OIEMCGPPIPI*(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + NAOFIBHBEDN_IEMPNMKJDAO_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OIEMCGPPIPI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OIEMCGPPIPI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAOFIBHBEDN_HEOCKCBIPIM_OFFSET))(this);
	}
};
