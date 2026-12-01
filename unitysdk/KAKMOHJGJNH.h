#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJFDOLOHDLK.h"

class OELFCPALBMI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KAKMOHJGJNH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158C69D0)
#define KAKMOHJGJNH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158C6CB0)
#define KAKMOHJGJNH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158C6E70)
#define KAKMOHJGJNH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158C6C60)
#define KAKMOHJGJNH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158C6BE0)
#define KAKMOHJGJNH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158C6990)
#define KAKMOHJGJNH__CTOR_OFFSET UNITYSDK_OFFSET(0x158C6940)

inline static constexpr unsigned int KAKMOHJGJNH_TypeDefinitionIndex = 9690;

class KAKMOHJGJNH
{
public:
	::Il2CppArray<::OELFCPALBMI*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::MJFDOLOHDLK KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKMOHJGJNH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKMOHJGJNH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KAKMOHJGJNH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKMOHJGJNH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKMOHJGJNH_HLAKNAIHFME_OFFSET))(this);
	}

	::OELFCPALBMI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::OELFCPALBMI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAKMOHJGJNH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::OELFCPALBMI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::OELFCPALBMI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAKMOHJGJNH_HEOCKCBIPIM_OFFSET))(this);
	}
};
