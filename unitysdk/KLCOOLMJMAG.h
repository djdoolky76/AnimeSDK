#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HADDJNCCAKN.h"

class DDDLGINHJLL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KLCOOLMJMAG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1782D110)
#define KLCOOLMJMAG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1782D4E0)
#define KLCOOLMJMAG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1782D440)
#define KLCOOLMJMAG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1782D3A0)
#define KLCOOLMJMAG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1782D320)
#define KLCOOLMJMAG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1782D0D0)
#define KLCOOLMJMAG__CTOR_OFFSET UNITYSDK_OFFSET(0x1782D3F0)

inline static constexpr unsigned int KLCOOLMJMAG_TypeDefinitionIndex = 12691;

class KLCOOLMJMAG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::DDDLGINHJLL*>* LHGKCHCNPEH; // 0x28
	::HADDJNCCAKN KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCOOLMJMAG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCOOLMJMAG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KLCOOLMJMAG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCOOLMJMAG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCOOLMJMAG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DDDLGINHJLL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DDDLGINHJLL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCOOLMJMAG_HEOCKCBIPIM_OFFSET))(this);
	}

	::DDDLGINHJLL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DDDLGINHJLL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KLCOOLMJMAG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
