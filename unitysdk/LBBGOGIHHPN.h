#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGPJBNBCDEC.h"

class GGAODCELMAH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LBBGOGIHHPN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18920560)
#define LBBGOGIHHPN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18920A20)
#define LBBGOGIHHPN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18920890)
#define LBBGOGIHHPN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x189207F0)
#define LBBGOGIHHPN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18920770)
#define LBBGOGIHHPN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18920520)
#define LBBGOGIHHPN__CTOR_OFFSET UNITYSDK_OFFSET(0x18920840)

inline static constexpr unsigned int LBBGOGIHHPN_TypeDefinitionIndex = 14470;

class LBBGOGIHHPN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::PGPJBNBCDEC KCEHKENCMFF; // 0x28
	::Il2CppArray<::GGAODCELMAH*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBGOGIHHPN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBGOGIHHPN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LBBGOGIHHPN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBGOGIHHPN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBGOGIHHPN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GGAODCELMAH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GGAODCELMAH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBBGOGIHHPN_HEOCKCBIPIM_OFFSET))(this);
	}

	::GGAODCELMAH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GGAODCELMAH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBBGOGIHHPN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
